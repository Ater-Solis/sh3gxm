// Native sceGxm core: context, TLSF CDRAM/LPDDR pools, deferred GPU free, display swapchain,
// scene management with per-pass depth/stencil load/store control, and sleep/resume power gate.
#ifdef SH3_GXM_BACKEND
#include "gxm_internal.h"
#include "../../../third_party/tlsf/tlsf.h"
#include <SDL2/SDL_mutex.h>
#include <psp2/power.h>
#include <psp2/ctrl.h>
#include <psp2/kernel/clib.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdatomic.h>

#define ALIGN_UP(x, a) (((x) + ((a) - 1u)) & ~((a) - 1u))

GxmState g_gxm;

// ---------- TLSF-backed GPU memory pools ----------
static tlsf_t g_pool_tlsf[2];
static void  *g_pool_base[2];
static SceUID g_pool_uid[2];
static size_t g_pool_size[2];
static SDL_mutex *g_pool_mx;

// Patcher USSE + host memory
static tlsf_t g_vusse_tlsf, g_fusse_tlsf;
static void  *g_vusse_base, *g_fusse_base;
static SceUID g_vusse_uid, g_fusse_uid;
static uint32_t g_vusse_off, g_fusse_off;

// Per-frame scratch ring (LPDDR)
#define GXM_SCRATCH_SIZE (6u * 1024u * 1024u)
static uint8_t *g_scratch_base[GXM_FRAME_RING];
static SceUID   g_scratch_uid[GXM_FRAME_RING];
static size_t   g_scratch_pos;
static uint32_t g_scratch_slot;

// Deferred free list
#define GXM_DEFER_CAP 4096u
typedef struct { GxmPoolKind pool; void *ptr; uint32_t frame; } GxmDefer;
static GxmDefer g_defer[GXM_DEFER_CAP];
static uint32_t g_defer_n;

// Context rings
static SceUID g_vdm_uid, g_vtx_uid, g_frg_uid, g_fusse_ring_uid;
static void  *g_ctx_host_mem;

static void *gpu_alloc_block(const char *name, SceKernelMemBlockType type, size_t size,
                             SceGxmMemoryAttribFlags attr, SceUID *out_uid) {
    size_t align = (type == SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW) ? (256u * 1024u) : (4u * 1024u);
    size = ALIGN_UP(size, align);
    SceUID uid = sceKernelAllocMemBlock(name, type, (SceSize)size, NULL);
    if (uid < 0) return NULL;
    void *base = NULL;
    if (sceKernelGetMemBlockBase(uid, &base) < 0 || !base) {
        sceKernelFreeMemBlock(uid);
        return NULL;
    }
    if (attr && sceGxmMapMemory(base, size, attr) < 0) {
        sceKernelFreeMemBlock(uid);
        return NULL;
    }
    *out_uid = uid;
    return base;
}

void *gxm_alloc(GxmPoolKind pool, size_t size, size_t align) {
    if (!size) size = 16;
    if (align < 16) align = 16;
    SDL_LockMutex(g_pool_mx);
    void *p = g_pool_tlsf[pool] ? tlsf_memalign(g_pool_tlsf[pool], align, size) : NULL;
    SDL_UnlockMutex(g_pool_mx);
    return p;
}

void *gxm_alloc_prefer_cdram(size_t size, size_t align, GxmPoolKind *out_pool) {
    void *p = gxm_alloc(GXM_POOL_CDRAM, size, align);
    if (p) { if (out_pool) *out_pool = GXM_POOL_CDRAM; return p; }
    p = gxm_alloc(GXM_POOL_LPDDR, size, align);
    if (p) { if (out_pool) *out_pool = GXM_POOL_LPDDR; return p; }
    // Emergency reclaim if pools are fragmented/full
    gxm_core_finish();
    gxm_reclaim_deferred(g_gxm.frame_seq + GXM_FRAME_RING + 1u);
    p = gxm_alloc(GXM_POOL_CDRAM, size, align);
    if (p) { if (out_pool) *out_pool = GXM_POOL_CDRAM; return p; }
    p = gxm_alloc(GXM_POOL_LPDDR, size, align);
    if (p && out_pool) *out_pool = GXM_POOL_LPDDR;
    return p;
}

void gxm_free_now(GxmPoolKind pool, void *ptr) {
    if (!ptr) return;
    SDL_LockMutex(g_pool_mx);
    if (g_pool_tlsf[pool]) tlsf_free(g_pool_tlsf[pool], ptr);
    SDL_UnlockMutex(g_pool_mx);
}

void gxm_free_deferred(GxmPoolKind pool, void *ptr) {
    if (!ptr) return;
    SDL_LockMutex(g_pool_mx);
    if (g_defer_n >= GXM_DEFER_CAP) {
        SDL_UnlockMutex(g_pool_mx);
        gxm_core_finish();
        gxm_reclaim_deferred(g_gxm.frame_seq + GXM_FRAME_RING + 1u);
        SDL_LockMutex(g_pool_mx);
    }
    g_defer[g_defer_n++] = (GxmDefer){ pool, ptr, g_gxm.frame_seq };
    SDL_UnlockMutex(g_pool_mx);
}

void gxm_reclaim_deferred(uint32_t frame_id) {
    SDL_LockMutex(g_pool_mx);
    uint32_t w = 0;
    for (uint32_t i = 0; i < g_defer_n; i++) {
        if ((int32_t)(frame_id - g_defer[i].frame) >= (int32_t)GXM_FRAME_RING) {
            if (g_pool_tlsf[g_defer[i].pool]) tlsf_free(g_pool_tlsf[g_defer[i].pool], g_defer[i].ptr);
        } else {
            g_defer[w++] = g_defer[i];
        }
    }
    g_defer_n = w;
    SDL_UnlockMutex(g_pool_mx);
}

void *gxm_scratch_alloc(size_t size, size_t align) {
    if (align < 16) align = 16;
    size_t off = ALIGN_UP(g_scratch_pos, align);
    if (off + size > GXM_SCRATCH_SIZE) {
        rt_fatal("[gxm] scratch ring exhausted (%zu + %zu > %u)", off, size, GXM_SCRATCH_SIZE);
    }
    g_scratch_pos = off + size;
    return g_scratch_base[g_scratch_slot] + off;
}

void gxm_scratch_reset(uint32_t slot) {
    g_scratch_slot = slot % GXM_FRAME_RING;
    g_scratch_pos = 0;
}

// ---------- Shader patcher callbacks ----------
static void *patcher_host_alloc(void *ud, SceSize size) { (void)ud; return malloc(size); }
static void  patcher_host_free(void *ud, void *mem) { (void)ud; free(mem); }
static void *patcher_buf_alloc(void *ud, SceSize size) { (void)ud; return gxm_alloc(GXM_POOL_LPDDR, size, 16); }
static void  patcher_buf_free(void *ud, void *mem) { (void)ud; gxm_free_deferred(GXM_POOL_LPDDR, mem); }
static void *patcher_vusse_alloc(void *ud, SceSize size, SceUInt32 *usse_off) {
    (void)ud;
    void *p = tlsf_memalign(g_vusse_tlsf, 16, size);
    if (p) *usse_off = g_vusse_off + (uint32_t)((uint8_t *)p - (uint8_t *)g_vusse_base);
    return p;
}
static void patcher_vusse_free(void *ud, void *mem) { (void)ud; if (mem) tlsf_free(g_vusse_tlsf, mem); }
static void *patcher_fusse_alloc(void *ud, SceSize size, SceUInt32 *usse_off) {
    (void)ud;
    void *p = tlsf_memalign(g_fusse_tlsf, 16, size);
    if (p) *usse_off = g_fusse_off + (uint32_t)((uint8_t *)p - (uint8_t *)g_fusse_base);
    return p;
}
static void patcher_fusse_free(void *ud, void *mem) { (void)ud; if (mem) tlsf_free(g_fusse_tlsf, mem); }

// ---------- Display callback ----------
typedef struct { void *addr; int vsync; } GxmDisplayData;
static void display_cb(const void *cb_data) {
    const GxmDisplayData *d = (const GxmDisplayData *)cb_data;
    SceDisplayFrameBuf fb;
    memset(&fb, 0, sizeof fb);
    fb.size = sizeof fb;
    fb.base = d->addr;
    fb.pitch = GXM_DISPLAY_STRIDE;
    fb.pixelformat = SCE_DISPLAY_PIXELFORMAT_A8B8G8R8;
    fb.width = GXM_DISPLAY_WIDTH;
    fb.height = GXM_DISPLAY_HEIGHT;
    sceDisplaySetFrameBuf(&fb, SCE_DISPLAY_SETBUF_NEXTFRAME);
    if (d->vsync) sceDisplayWaitVblankStart();
}

// ---------- Sleep/resume power gate (atomic, safe with sceGxm) ----------
static _Atomic int g_power_pause;
static _Atomic int g_power_parked;

static int power_event_cb(int id, int count, int flags, void *arg) {
    (void)id; (void)count; (void)arg;
    const int going = flags & (SCE_POWER_CB_BUTTON_POWER_PRESS | SCE_POWER_CB_SYSTEM_SUSPEND | SCE_POWER_CB_APP_SUSPEND);
    const int back  = flags & (SCE_POWER_CB_SYSTEM_RESUME | SCE_POWER_CB_AFTER_SYSTEM_RESUME | SCE_POWER_CB_APP_RESUME);
    if (going) {
        atomic_store(&g_power_pause, 1);
        for (int i = 0; i < 100 && !atomic_load(&g_power_parked); i++) sceKernelDelayThread(5000);
    }
    if (back) atomic_store(&g_power_pause, 0);
    return 0;
}

static int power_thread_fn(SceSize args, void *argp) {
    (void)args; (void)argp;
    SceUID cb = sceKernelCreateCallback("sh3_gxm_power", 0, power_event_cb, NULL);
    if (cb >= 0) scePowerRegisterCallback(cb);
    for (;;) sceKernelDelayThreadCB(1000u * 1000u);
    return 0;
}

static int keep_awake_fn(SceSize args, void *argp) {
    (void)args; (void)argp;
    for (;;) {
        sceKernelPowerTick(SCE_KERNEL_POWER_TICK_DISABLE_AUTO_SUSPEND);
        sceKernelPowerTick(SCE_KERNEL_POWER_TICK_DISABLE_OLED_OFF);
        sceKernelPowerTick(SCE_KERNEL_POWER_TICK_DISABLE_OLED_DIMMING);
        sceKernelDelayThread(5u * 1000u * 1000u);
    }
    return 0;
}

void gxm_core_power_gate(void) {
    if (!atomic_load(&g_power_pause)) return;
    gxm_core_finish();
    sceGxmDisplayQueueFinish();
    atomic_store(&g_power_parked, 1);
    SceUInt64 t0 = sceKernelGetProcessTimeWide();
    while (atomic_load(&g_power_pause) && sceKernelGetProcessTimeWide() - t0 < 3000000u)
        sceKernelDelayThread(10000);
    atomic_store(&g_power_parked, 0);
    atomic_store(&g_power_pause, 0);
}

void gxm_core_init(void) {
    static int done;
    if (done) return;
    done = 1;

    g_pool_mx = SDL_CreateMutex();
    {
        SceUID t = sceKernelCreateThread("sh3_keep_awake", keep_awake_fn, 0xa0, 0x1000, 0, 0, NULL);
        if (t >= 0) sceKernelStartThread(t, 0, NULL);
        SceUID pt = sceKernelCreateThread("sh3_gxm_power", power_thread_fn, 0x40, 0x2000, 0, 0, NULL);
        if (pt >= 0) sceKernelStartThread(pt, 0, NULL);
    }

    SceGxmInitializeParams ip;
    memset(&ip, 0, sizeof ip);
    ip.flags = 0;
    ip.displayQueueMaxPendingCount = GXM_DISPLAY_BUFFERS - 1;
    ip.displayQueueCallback = display_cb;
    ip.displayQueueCallbackDataSize = sizeof(GxmDisplayData);
    ip.parameterBufferSize = 16u * 1024u * 1024u;
    int r = sceGxmInitialize(&ip);
    if (r < 0) rt_fatal("[gxm] sceGxmInitialize failed %08x", (unsigned)r);

    // Context rings
    void *vdm  = gpu_alloc_block("gxm_vdm",  SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, 2u * 1024u * 1024u, SCE_GXM_MEMORY_ATTRIB_READ, &g_vdm_uid);
    void *vtx  = gpu_alloc_block("gxm_vtx",  SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, 2u * 1024u * 1024u, SCE_GXM_MEMORY_ATTRIB_READ, &g_vtx_uid);
    void *frg  = gpu_alloc_block("gxm_frg",  SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, 2u * 1024u * 1024u, SCE_GXM_MEMORY_ATTRIB_READ, &g_frg_uid);
    uint32_t fusse_ring_off = 0;
    size_t fusse_ring_sz = 1u * 1024u * 1024u;
    void *fusse_ring = gpu_alloc_block("gxm_fusse_ring", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, fusse_ring_sz, 0, &g_fusse_ring_uid);
    if (!vdm || !vtx || !frg || !fusse_ring || sceGxmMapFragmentUsseMemory(fusse_ring, fusse_ring_sz, &fusse_ring_off) < 0)
        rt_fatal("[gxm] context ring allocation failed");

    g_ctx_host_mem = malloc(SCE_GXM_MINIMUM_CONTEXT_HOST_MEM_SIZE);
    SceGxmContextParams cp;
    memset(&cp, 0, sizeof cp);
    cp.hostMem = g_ctx_host_mem;
    cp.hostMemSize = SCE_GXM_MINIMUM_CONTEXT_HOST_MEM_SIZE;
    cp.vdmRingBufferMem = vdm;
    cp.vdmRingBufferMemSize = 2u * 1024u * 1024u;
    cp.vertexRingBufferMem = vtx;
    cp.vertexRingBufferMemSize = 2u * 1024u * 1024u;
    cp.fragmentRingBufferMem = frg;
    cp.fragmentRingBufferMemSize = 2u * 1024u * 1024u;
    cp.fragmentUsseRingBufferMem = fusse_ring;
    cp.fragmentUsseRingBufferMemSize = fusse_ring_sz;
    cp.fragmentUsseRingBufferOffset = fusse_ring_off;
    r = sceGxmCreateContext(&cp, &g_gxm.ctx);
    if (r < 0) rt_fatal("[gxm] sceGxmCreateContext failed %08x", (unsigned)r);

    // Display render target & triple-buffered CDRAM swapchain
    SceGxmRenderTargetParams rtp;
    memset(&rtp, 0, sizeof rtp);
    rtp.flags = 0;
    rtp.width = GXM_DISPLAY_WIDTH;
    rtp.height = GXM_DISPLAY_HEIGHT;
    rtp.scenesPerFrame = 2;
    rtp.multisampleMode = SCE_GXM_MULTISAMPLE_NONE;
    rtp.multisampleLocations = 0;
    rtp.driverMemBlock = -1;
    r = sceGxmCreateRenderTarget(&rtp, &g_gxm.display_rt);
    if (r < 0) rt_fatal("[gxm] display RT create failed %08x", (unsigned)r);

    size_t fb_sz = ALIGN_UP(GXM_DISPLAY_STRIDE * GXM_DISPLAY_HEIGHT * 4u, 256u * 1024u);
    for (uint32_t i = 0; i < GXM_DISPLAY_BUFFERS; i++) {
        g_gxm.display_buf[i] = gpu_alloc_block("gxm_fb", SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW, fb_sz,
            SCE_GXM_MEMORY_ATTRIB_READ | SCE_GXM_MEMORY_ATTRIB_WRITE, &g_gxm.display_uid[i]);
        if (!g_gxm.display_buf[i]) rt_fatal("[gxm] display FB %u alloc failed", i);
        memset(g_gxm.display_buf[i], 0, fb_sz);
        sceGxmColorSurfaceInit(&g_gxm.display_surf[i], SCE_GXM_COLOR_FORMAT_A8B8G8R8,
            SCE_GXM_COLOR_SURFACE_LINEAR, SCE_GXM_COLOR_SURFACE_SCALE_NONE,
            SCE_GXM_OUTPUT_REGISTER_SIZE_32BIT, GXM_DISPLAY_WIDTH, GXM_DISPLAY_HEIGHT,
            GXM_DISPLAY_STRIDE, g_gxm.display_buf[i]);
        sceGxmSyncObjectCreate(&g_gxm.display_sync[i]);
    }
    g_gxm.back_idx = 0;
    g_gxm.front_idx = GXM_DISPLAY_BUFFERS - 1;
    sceGxmDepthStencilSurfaceInitDisabled(&g_gxm.disabled_ds);

    // Hardware fragment-completion fence in dedicated GXM notification region
    g_gxm.gpu_fence = (volatile uint32_t *)sceGxmGetNotificationRegion();
    if (!g_gxm.gpu_fence) rt_fatal("[gxm] sceGxmGetNotificationRegion failed");
    *g_gxm.gpu_fence = 0;

    // Show initial black front buffer on display immediately
    {
        SceDisplayFrameBuf fb;
        memset(&fb, 0, sizeof fb);
        fb.size = sizeof fb;
        fb.base = g_gxm.display_buf[g_gxm.front_idx];
        fb.pitch = GXM_DISPLAY_STRIDE;
        fb.pixelformat = SCE_DISPLAY_PIXELFORMAT_A8B8G8R8;
        fb.width = GXM_DISPLAY_WIDTH;
        fb.height = GXM_DISPLAY_HEIGHT;
        sceDisplaySetFrameBuf(&fb, SCE_DISPLAY_SETBUF_NEXTFRAME);
    }

    // Query free memory and create CDRAM & LPDDR TLSF pools (leaving 8 MB phycont + 32 MB user RAM for AvPlayer & host)
    SceKernelFreeMemorySizeInfo fi = { .size = sizeof fi };
    sceKernelGetFreeMemorySize(&fi);
    size_t cdram_sz = (fi.size_cdram > 2u * 1024u * 1024u) ? ((fi.size_cdram - 2u * 1024u * 1024u) & ~(256u * 1024u - 1u)) : 0;
    if (cdram_sz > 96u * 1024u * 1024u) cdram_sz = 96u * 1024u * 1024u;
    size_t lpddr_reserve = 32u * 1024u * 1024u + GXM_FRAME_RING * GXM_SCRATCH_SIZE + 8u * 1024u * 1024u;
    size_t lpddr_sz = (fi.size_user > lpddr_reserve) ? ((fi.size_user - lpddr_reserve) & ~(4096u - 1u)) : (16u * 1024u * 1024u);
    if (lpddr_sz > 64u * 1024u * 1024u) lpddr_sz = 64u * 1024u * 1024u;

    g_pool_base[GXM_POOL_CDRAM] = gpu_alloc_block("gxm_cdram_pool", SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW, cdram_sz,
        SCE_GXM_MEMORY_ATTRIB_READ | SCE_GXM_MEMORY_ATTRIB_WRITE, &g_pool_uid[GXM_POOL_CDRAM]);
    if (g_pool_base[GXM_POOL_CDRAM]) {
        g_pool_size[GXM_POOL_CDRAM] = cdram_sz;
        g_pool_tlsf[GXM_POOL_CDRAM] = tlsf_create_with_pool(g_pool_base[GXM_POOL_CDRAM], cdram_sz);
    }
    g_pool_base[GXM_POOL_LPDDR] = gpu_alloc_block("gxm_lpddr_pool", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, lpddr_sz,
        SCE_GXM_MEMORY_ATTRIB_READ | SCE_GXM_MEMORY_ATTRIB_WRITE, &g_pool_uid[GXM_POOL_LPDDR]);
    if (g_pool_base[GXM_POOL_LPDDR]) {
        g_pool_size[GXM_POOL_LPDDR] = lpddr_sz;
        g_pool_tlsf[GXM_POOL_LPDDR] = tlsf_create_with_pool(g_pool_base[GXM_POOL_LPDDR], lpddr_sz);
    }

    // Per-frame scratch rings
    for (uint32_t i = 0; i < GXM_FRAME_RING; i++) {
        g_scratch_base[i] = (uint8_t *)gpu_alloc_block("gxm_scratch", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE,
            GXM_SCRATCH_SIZE, SCE_GXM_MEMORY_ATTRIB_READ, &g_scratch_uid[i]);
        if (!g_scratch_base[i]) rt_fatal("[gxm] scratch ring %u alloc failed", i);
    }

    // Shader patcher USSE pools (2 MB vertex USSE, 2 MB fragment USSE)
    size_t usse_sz = 2u * 1024u * 1024u;
    g_vusse_base = gpu_alloc_block("gxm_vusse", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, usse_sz, 0, &g_vusse_uid);
    g_fusse_base = gpu_alloc_block("gxm_fusse", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, usse_sz, 0, &g_fusse_uid);
    if (!g_vusse_base || !g_fusse_base ||
        sceGxmMapVertexUsseMemory(g_vusse_base, usse_sz, &g_vusse_off) < 0 ||
        sceGxmMapFragmentUsseMemory(g_fusse_base, usse_sz, &g_fusse_off) < 0)
        rt_fatal("[gxm] patcher USSE allocation failed");
    g_vusse_tlsf = tlsf_create_with_pool(g_vusse_base, usse_sz);
    g_fusse_tlsf = tlsf_create_with_pool(g_fusse_base, usse_sz);

    SceGxmShaderPatcherParams pp;
    memset(&pp, 0, sizeof pp);
    pp.hostAllocCallback = patcher_host_alloc;
    pp.hostFreeCallback = patcher_host_free;
    pp.bufferAllocCallback = patcher_buf_alloc;
    pp.bufferFreeCallback = patcher_buf_free;
    pp.vertexUsseAllocCallback = patcher_vusse_alloc;
    pp.vertexUsseFreeCallback = patcher_vusse_free;
    pp.fragmentUsseAllocCallback = patcher_fusse_alloc;
    pp.fragmentUsseFreeCallback = patcher_fusse_free;
    r = sceGxmShaderPatcherCreate(&pp, &g_gxm.patcher);
    if (r < 0) rt_fatal("[gxm] sceGxmShaderPatcherCreate failed %08x", (unsigned)r);

    // vitaShaRK (SceShaccCg) is initialized lazily in gxm_shader.c only on a shader cache miss.

    extern unsigned g_diag_perf;
    g_gxm.vsync = !(g_diag_perf & 8u);
    sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG);
    sceCtrlSetSamplingModeExt(SCE_CTRL_MODE_ANALOG);

    gxm_tex_ensure_fallback();
    gxm_shader_init();

    fprintf(stderr, "[gxm] native sceGxm initialized: cdram_pool=%u MB lpddr_pool=%u MB scratch=%u MB x%u vsync=%d\n",
            (unsigned)(cdram_sz >> 20), (unsigned)(lpddr_sz >> 20),
            (unsigned)(GXM_SCRATCH_SIZE >> 20), GXM_FRAME_RING, g_gxm.vsync);
}

SceGxmRenderTarget *gxm_core_get_rt(uint32_t w, uint32_t h) {
    if (w < 1) w = 1;
    if (h < 1) h = 1;
    for (int i = 0; i < g_gxm.rt_pool_n; i++) {
        if (g_gxm.rt_pool[i].w == w && g_gxm.rt_pool[i].h == h)
            return g_gxm.rt_pool[i].rt;
    }
    if (g_gxm.rt_pool_n >= 32) rt_fatal("[gxm] RT pool full (%ux%u)", w, h);
    SceGxmRenderTargetParams rtp;
    memset(&rtp, 0, sizeof rtp);
    rtp.width = (uint16_t)w;
    rtp.height = (uint16_t)h;
    rtp.scenesPerFrame = 8;
    rtp.multisampleMode = SCE_GXM_MULTISAMPLE_NONE;
    rtp.driverMemBlock = -1;
    SceGxmRenderTarget *rt = NULL;
    int r = sceGxmCreateRenderTarget(&rtp, &rt);
    if (r < 0) rt_fatal("[gxm] sceGxmCreateRenderTarget(%ux%u) failed %08x", w, h, (unsigned)r);
    g_gxm.rt_pool[g_gxm.rt_pool_n++] = (GxmRtSlot){ w, h, rt };
    rt_log("[gxm] RT %ux%u (slot %d)\n", w, h, g_gxm.rt_pool_n - 1);
    return rt;
}

void gxm_core_end_scene(void) {
    if (!g_gxm.in_scene) return;
    sceGxmEndScene(g_gxm.ctx, NULL, NULL);
    g_gxm.in_scene = 0;
    g_gxm.cur_rt = NULL;
    g_gxm.cur_cs = NULL;
    g_gxm.cur_ds = NULL;
    g_gxm.cur_ds_has_depth = 0;
}

void gxm_core_begin_scene(const SceGxmRenderTarget *rt,
                          const SceGxmColorSurface *cs,
                          SceGxmDepthStencilSurface *ds,
                          uint32_t w, uint32_t h,
                          int load_ds, int store_ds) {
    int want_depth = ds != NULL;
    SceGxmDepthStencilSurface *actual_ds = ds ? ds : &g_gxm.disabled_ds;
    if (g_gxm.in_scene && g_gxm.cur_rt == rt && g_gxm.cur_cs == cs &&
        (!want_depth || g_gxm.cur_ds == ds)) {
        return;
    }
    if (g_gxm.in_scene) gxm_core_end_scene();
    if (ds) {
        sceGxmDepthStencilSurfaceSetForceLoadMode(ds, load_ds ? SCE_GXM_DEPTH_STENCIL_FORCE_LOAD_ENABLED
                                                              : SCE_GXM_DEPTH_STENCIL_FORCE_LOAD_DISABLED);
        sceGxmDepthStencilSurfaceSetForceStoreMode(ds, store_ds ? SCE_GXM_DEPTH_STENCIL_FORCE_STORE_ENABLED
                                                                : SCE_GXM_DEPTH_STENCIL_FORCE_STORE_DISABLED);
    }
    int r = sceGxmBeginScene(g_gxm.ctx, 0, rt, NULL, NULL, NULL, cs, actual_ds);
    if (r < 0) {
        // Retry once after finishing in-flight scenes (e.g. exceeded scenesPerFrame)
        sceGxmFinish(g_gxm.ctx);
        r = sceGxmBeginScene(g_gxm.ctx, 0, rt, NULL, NULL, NULL, cs, actual_ds);
        if (r < 0) rt_fatal("[gxm] sceGxmBeginScene(%ux%u) failed %08x", w, h, (unsigned)r);
    }
    g_gxm.in_scene = 1;
    g_gxm.scene_gen++;
    g_gxm.cur_rt = rt;
    g_gxm.cur_cs = cs;
    g_gxm.cur_ds = ds;
    g_gxm.cur_w = w;
    g_gxm.cur_h = h;
    g_gxm.cur_ds_has_depth = want_depth;
}

void gxm_core_begin_display_scene(void) {
    if (g_gxm.in_scene) gxm_core_end_scene();
    uint32_t b = g_gxm.back_idx;
    int r = sceGxmBeginScene(g_gxm.ctx, 0, g_gxm.display_rt, NULL, NULL,
                             g_gxm.display_sync[b], &g_gxm.display_surf[b], &g_gxm.disabled_ds);
    if (r < 0) {
        sceGxmFinish(g_gxm.ctx);
        r = sceGxmBeginScene(g_gxm.ctx, 0, g_gxm.display_rt, NULL, NULL,
                             g_gxm.display_sync[b], &g_gxm.display_surf[b], &g_gxm.disabled_ds);
        if (r < 0) rt_fatal("[gxm] display BeginScene failed %08x", (unsigned)r);
    }
    g_gxm.in_scene = 1;
    g_gxm.scene_gen++;
    g_gxm.cur_rt = g_gxm.display_rt;
    g_gxm.cur_cs = &g_gxm.display_surf[b];
    g_gxm.cur_ds = NULL;
    g_gxm.cur_w = GXM_DISPLAY_WIDTH;
    g_gxm.cur_h = GXM_DISPLAY_HEIGHT;
    g_gxm.cur_ds_has_depth = 0;
}

void gxm_core_swap(void) {
    uint32_t target_fence = g_gxm.frame_seq + 1u;
    if (g_gxm.in_scene) {
        SceGxmNotification fn = { (volatile unsigned int *)g_gxm.gpu_fence, target_fence };
        int er = sceGxmEndScene(g_gxm.ctx, NULL, &fn);
        if (er < 0) rt_fatal("[gxm] display EndScene failed %08x", (unsigned)er);
        g_gxm.in_scene = 0;
        g_gxm.cur_rt = NULL;
        g_gxm.cur_cs = NULL;
        g_gxm.cur_ds = NULL;
        g_gxm.cur_ds_has_depth = 0;
    }
    uint32_t b = g_gxm.back_idx;
    uint32_t f = g_gxm.front_idx;
    sceGxmPadHeartbeat(&g_gxm.display_surf[b], g_gxm.display_sync[b]);
    GxmDisplayData dd = { g_gxm.display_buf[b], g_gxm.vsync };
    sceGxmDisplayQueueAddEntry(g_gxm.display_sync[f], g_gxm.display_sync[b], &dd);
    g_gxm.front_idx = b;
    g_gxm.back_idx = (b + 1u) % GXM_DISPLAY_BUFFERS;
    g_gxm.frame_seq = target_fence;

    // Wait until the scratch ring slot we are about to reuse has finished on the GPU
    if (g_gxm.frame_seq >= GXM_FRAME_RING) {
        uint32_t wait_for = g_gxm.frame_seq - (GXM_FRAME_RING - 1u);
        if (*g_gxm.gpu_fence < wait_for) {
            SceUInt64 t0 = sceKernelGetProcessTimeWide();
            while (*g_gxm.gpu_fence < wait_for) {
                if (sceKernelGetProcessTimeWide() - t0 > 2000000u) {
                    rt_log("[gxm] GPU FENCE TIMEOUT seq=%u fence=%u wait=%u\n",
                           g_gxm.frame_seq, (unsigned)*g_gxm.gpu_fence, wait_for);
                    break;
                }
                sceKernelDelayThread(200);
            }
        }
    }
    gxm_scratch_reset(g_gxm.frame_seq);
    gxm_reclaim_deferred(*g_gxm.gpu_fence);
}

void gxm_core_finish(void) {
    if (g_gxm.in_scene) gxm_core_end_scene();
    if (g_gxm.ctx) sceGxmFinish(g_gxm.ctx);
}

#endif // SH3_GXM_BACKEND
