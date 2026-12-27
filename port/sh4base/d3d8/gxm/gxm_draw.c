// Native sceGxm rendering backend for Silent Hill 3 Vita.
// Implements the exact gfx_* / surf_* / rt_shift contract expected by device.c, prep.c, and resource.c.
#ifdef SH3_GXM_BACKEND
#include "gxm_internal.h"
#include "../../../diag_widescreen.h"
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

// Exported globals referenced by diag_runtime.c / resource.c / device.c
unsigned g_frame;
int g_att_stale;
int g_glstatecache_ab, g_glstatecache_phase;
void diag_trace_next_frames(unsigned n) { (void)n; }

void surf_flush_pending(Surface *s) {
    if (!s || !s->pending) return;
    Surface *src = s->pending;
    s->pending = NULL;
    prep_wait_all();
    if (!s->mem) return;
    GxmTexObj *ct = gxm_tex_get(src->tex ? src->tex->gl : src->fbo_tex);
    if (!ct || !ct->data) return;
    gxm_core_finish();
    uint32_t cw = s->w < ct->w ? s->w : ct->w;
    uint32_t ch = s->h < ct->h ? s->h : ct->h;
    uint8_t *dst = g_mem + s->mem;
    const uint8_t *sp = (const uint8_t *)ct->data;
    for (uint32_t y = 0; y < ch; y++) {
        const uint8_t *sr = sp + (size_t)y * ct->stride_px * 4u;
        uint8_t *dr = dst + (size_t)y * s->w * 4u;
        for (uint32_t x = 0; x < cw; x++) {
            dr[4*x+0] = sr[4*x+2]; dr[4*x+1] = sr[4*x+1]; dr[4*x+2] = sr[4*x+0]; dr[4*x+3] = sr[4*x+3];
        }
    }
}

void surf_readback(Surface *s);
#define CP_CHUNK 128
void surf_copy_rects(Surface *src, uint32_t rects, uint32_t n, Surface *dst, uint32_t points) {
    HOSTFN;
    if (!src || !dst) return;
    if (src->pending) surf_flush_pending(src);
    if (dst->pending) { d3d_release(&dst->pending->com); dst->pending = NULL; }
    if (surf_is_gl(src) && !surf_is_gl(dst) && !dst->tex && !dst->mem && n <= 1 && !points && src->w == dst->w &&
        src->h == dst->h && src->fmt == dst->fmt && fmt_level_size(dst->fmt, dst->w, dst->h) >= (4u << 20) &&
        !rt_shift(src) && (!rects || (R32(rects) == 0 && R32(rects + 4) == 0 && R32(rects + 8) == src->w && R32(rects + 12) == src->h))) {
        d3d_addref(src);
        dst->pending = src;
        return;
    }
    // Skip GPU -> plain system-memory readbacks on Vita unless SH4_CPREAD=1,
    // EXCEPT small non-1x1 render targets (e.g. SH3's 64x64 inventory status portrait).
    // The 1x1 lens-flare probe and full-screen backbuffer readbacks remain skipped.
    {
        static int rd = -1;
        if (rd < 0) rd = getenv("SH4_CPREAD") != NULL;
        int small_rt = (src->w * src->h > 1u && src->w <= 256u && src->h <= 256u);
        if (!rd && !small_rt && surf_is_gl(src) && !surf_is_gl(dst) && !dst->tex) return;
    }
    int one = 0;
    if (!n || !rects) { n = 1; one = 1; }
    if (surf_is_gl(src) && (surf_is_gl(dst) || dst->tex)) {
        for (uint32_t i0 = 0; i0 < n; i0 += CP_CHUNK) {
            uint32_t m = n - i0 < CP_CHUNK ? n - i0 : CP_CHUNK;
            int32_t rc[CP_CHUNK * 4], pt[CP_CHUNK * 2];
            for (uint32_t j = 0; j < m; j++) {
                uint32_t i = i0 + j;
                int32_t x = 0, y = 0, x2 = (int32_t)src->w, y2 = (int32_t)src->h;
                if (!one) {
                    x = (int32_t)R32(rects + 16 * i); y = (int32_t)R32(rects + 16 * i + 4);
                    x2 = (int32_t)R32(rects + 16 * i + 8); y2 = (int32_t)R32(rects + 16 * i + 12);
                }
                rc[4 * j] = x; rc[4 * j + 1] = y; rc[4 * j + 2] = x2; rc[4 * j + 3] = y2;
                pt[2 * j] = points ? (int32_t)R32(points + 8 * i) : x;
                pt[2 * j + 1] = points ? (int32_t)R32(points + 8 * i + 4) : y;
            }
            prep_copy(src, dst, m, rc, pt);
        }
        return;
    }
    if (dst->tex) { extern void texfree_pin(Texture *); texfree_pin(dst->tex); }
    if (dst->tex) { extern int g_lockw_site; extern uint32_t g_lockw_flags; g_lockw_site = 3; g_lockw_flags = 0; prep_wait_use(dst->tex->use); }
    for (uint32_t i = 0; i < n; i++) {
        int32_t x = 0, y = 0, w = (int32_t)src->w, h = (int32_t)src->h, dx, dy;
        if (!one) {
            x = (int32_t)R32(rects + 16 * i); y = (int32_t)R32(rects + 16 * i + 4);
            w = (int32_t)R32(rects + 16 * i + 8) - x; h = (int32_t)R32(rects + 16 * i + 12) - y;
        }
        dx = points ? (int32_t)R32(points + 8 * i) : x;
        dy = points ? (int32_t)R32(points + 8 * i + 4) : y;
        if (surf_is_gl(src)) surf_readback(src);
        uint32_t bpp = fmt_bpp(src->fmt) / 8u, sp_ = fmt_pitch(src->fmt, src->w), dp = fmt_pitch(dst->fmt, dst->w);
        if (!src->mem || !bpp || src->fmt != dst->fmt) continue;
        if (!dst->mem) {
            uint32_t sz = fmt_level_size(dst->fmt, dst->w, dst->h);
            if (sz >= (16u << 20) || !(dst->mem = gheap_calloc(sz))) continue;
        }
        if (x < 0 || y < 0 || dx < 0 || dy < 0 || w <= 0 || h <= 0) continue;
        if ((uint32_t)(x + w) > src->w) w = (int32_t)(src->w - (uint32_t)x);
        if ((uint32_t)(y + h) > src->h) h = (int32_t)(src->h - (uint32_t)y);
        if ((uint32_t)(dx + w) > dst->w) w = (int32_t)(dst->w - (uint32_t)dx);
        if ((uint32_t)(dy + h) > dst->h) h = (int32_t)(dst->h - (uint32_t)dy);
        for (int32_t r = 0; r < h; r++)
            memcpy(g_mem + dst->mem + (uint32_t)(dy + r) * dp + (uint32_t)dx * bpp,
                   g_mem + src->mem + (uint32_t)(y + r) * sp_ + (uint32_t)x * bpp, (size_t)w * bpp);
        if (dst->tex) __atomic_fetch_or(&dst->tex->dirty, 1u << (dst->level < 31 ? dst->level : 31), __ATOMIC_RELAXED);
    }
}

static uint16_t *g_seq_idx;      // 0..65535 sequential index buffer in LPDDR
static uint16_t *g_quad_idx;     // {0, 1, 2, 1, 3, 2}
static GxmVertexLayout g_blit_layout, g_clear_layout;

// Current logical render target state
static Surface *g_bound_rt;
static Surface *g_bound_ds;

// Stats
static unsigned g_stat_draws, g_stat_clears, g_stat_frames, g_stat_scenes, g_stat_add, g_stat_fx;
static uint64_t g_stat_draw_us, g_stat_pres_us, g_stat_vub_b, g_stat_scr_b;
static uint32_t g_last_scene_gen;

// Half/quarter-res additive effect RT (fxhalf)
extern unsigned g_diag_perf;
static GLuint   g_fx_tex_id;
static uint32_t g_fx_w, g_fx_h;
static int      g_fx_active;
static unsigned g_fx_closed_frame = ~0u;
static Surface *g_fx_rt;

unsigned rt_shift(const Surface *s) {
    if (!s) return 0;
    unsigned w = s->w, h = s->h, sh = 0;
    while ((w >> sh) > 1024u || (h >> sh) > 1024u) sh++;
    return sh;
}

int gfx_use_vbo(void) { return 1; } // static VBs live in GPU LPDDR/CDRAM (zero per-draw memcpy!)

// Sync a static vertex buffer to GPU memory once (or on dirty range)
static GxmBufObj *gxm_vb_sync(Buffer *vb) {
    if (!vb || !vb->mem || !vb->size || vb->dyn) return NULL;
    if (!vb->gl) {
        vb->gl = gxm_buf_create(g_mem + vb->mem, vb->size);
        vb->dlo = vb->size;
        vb->dhi = 0;
    } else if (vb->dlo < vb->dhi && vb->dhi <= vb->size) {
        gxm_buf_update(vb->gl, vb->dlo, g_mem + vb->mem + vb->dlo, vb->dhi - vb->dlo);
        vb->dlo = vb->size;
        vb->dhi = 0;
    }
    return gxm_buf_get(vb->gl);
}

// Static IBO cache: rebased index buffers for static D3D8 IBs (eliminates per-draw index scan & copy)
typedef struct {
    uint32_t ver, off, idx_count, index32;
    GLuint buf_id;
    uint32_t lo, hi;
} GxmIboEnt;
#define GXM_IBO_CAP 512u
static GxmIboEnt g_ibo_cache[GXM_IBO_CAP];
static uint32_t  g_ibo_cnt;

static GxmIboEnt *gxm_ibo_get(Device *d, const void *indices, uint32_t idx_count, int index32) {
    Buffer *ib = d->ib;
    uint32_t isz = index32 ? 4u : 2u;
    if (!ib || ib->dyn || !ib->mem || (size_t)idx_count * isz > (256u << 10)) return NULL;
    const uint8_t *i0 = g_mem + ib->mem;
    const uint8_t *ip = (const uint8_t *)indices;
    if (ip < i0 || ip + (size_t)idx_count * isz > i0 + ib->size) return NULL;
    uint32_t off = (uint32_t)(ip - i0);

    uint32_t h = (ib->ver * 2654435761u ^ off * 40503u ^ idx_count * 2246822519u ^ (uint32_t)index32) & (GXM_IBO_CAP - 1u);
    for (uint32_t probe = 0; probe < 16u; probe++) {
        GxmIboEnt *e = &g_ibo_cache[(h + probe) & (GXM_IBO_CAP - 1u)];
        if (!e->buf_id) {
            if (g_ibo_cnt >= GXM_IBO_CAP - 32u) {
                for (uint32_t i = 0; i < GXM_IBO_CAP; i++) {
                    if (g_ibo_cache[i].buf_id) { gxm_buf_free(g_ibo_cache[i].buf_id); g_ibo_cache[i].buf_id = 0; }
                }
                g_ibo_cnt = 0;
                e = &g_ibo_cache[h];
            }
            uint32_t lo = 0xffffffffu, hi = 0;
            if (index32) {
                const uint32_t *si = (const uint32_t *)indices;
                for (uint32_t i = 0; i < idx_count; i++) { if (si[i] < lo) lo = si[i]; if (si[i] > hi) hi = si[i]; }
            } else {
                const uint16_t *si = (const uint16_t *)indices;
                for (uint32_t i = 0; i < idx_count; i++) { if (si[i] < lo) lo = si[i]; if (si[i] > hi) hi = si[i]; }
            }
            GLuint bid = gxm_buf_create(NULL, (size_t)idx_count * isz);
            GxmBufObj *bo = gxm_buf_get(bid);
            if (!bo || !bo->data) return NULL;
            if (index32) {
                const uint32_t *si = (const uint32_t *)indices;
                uint32_t *di = (uint32_t *)bo->data;
                for (uint32_t i = 0; i < idx_count; i++) di[i] = si[i] - lo;
            } else {
                const uint16_t *si = (const uint16_t *)indices;
                uint16_t *di = (uint16_t *)bo->data;
                for (uint32_t i = 0; i < idx_count; i++) di[i] = (uint16_t)(si[i] - lo);
            }
            *e = (GxmIboEnt){ ib->ver, off, idx_count, (uint32_t)index32, bid, lo, hi };
            g_ibo_cnt++;
            return e;
        }
        if (e->ver == ib->ver && e->off == off && e->idx_count == idx_count && e->index32 == (uint32_t)index32)
            return e;
    }
    return NULL;
}

// Per-scene GXM state cache (invalidated automatically when scene_gen changes)
static uint32_t g_sc_gen;
static const SceGxmVertexProgram   *g_sc_vp;
static const SceGxmFragmentProgram *g_sc_fp;
static const SceGxmTexture         *g_sc_tex[4];
static int g_sc_cull, g_sc_zfunc, g_sc_zwrite, g_sc_sten_off, g_sc_vp_valid;
static float g_sc_vx, g_sc_vy, g_sc_vw, g_sc_vh, g_sc_z0, g_sc_z1;
static void gxm_sc_sync(void) {
    if (g_sc_gen != g_gxm.scene_gen) {
        g_sc_gen = g_gxm.scene_gen;
        g_sc_vp = NULL;
        g_sc_fp = NULL;
        g_sc_tex[0] = g_sc_tex[1] = g_sc_tex[2] = g_sc_tex[3] = NULL;
        g_sc_cull = -1;
        g_sc_zfunc = -1;
        g_sc_zwrite = -1;
        g_sc_sten_off = 0;
        g_sc_vp_valid = 0;
    }
}
void gfx_state_invalidate(void) { g_sc_gen = 0; }
int surf_is_gl(const Surface *s) { return s && (s->is_backbuffer || (s->usage & 1u) || (s->tex && (s->tex->usage & 1u))); }
static GxmTexObj *ensure_rt_tex(Surface *s);
void gfx_fx_flush(void) {
    if (!g_fx_active) return;
    g_fx_active = 0;
    g_fx_closed_frame = g_pframe;
    Surface *dst_rt = g_fx_rt;
    g_fx_rt = NULL;
    if (g_gxm.in_scene) gxm_core_end_scene();
    if (!dst_rt || !g_fx_tex_id) { g_sc_gen = 0; return; }

    GxmTexObj *fxt = gxm_tex_get(g_fx_tex_id);
    GxmTexObj *ct  = ensure_rt_tex(dst_rt);
    if (!fxt || !fxt->data || !ct || !ct->data) { g_sc_gen = 0; return; }

    GxmProg *vs = gxm_prog_blit_vs();
    GxmProg *fs = gxm_prog_blit_fs();
    // Additive composite: ONE, ONE, ADD onto the main scene RT
    GxmBlendKey bk = { 0xfu, 1, 2, 2, 1 };
    SceGxmVertexProgram   *gvp = gxm_shader_patch_vs(vs, &g_blit_layout);
    SceGxmFragmentProgram *gfp = gxm_shader_patch_fs(fs, vs, &bk);
    if (!gvp || !gfp) { g_sc_gen = 0; return; }

    SceGxmRenderTarget *grt = gxm_core_get_rt(ct->w, ct->h);
    gxm_core_begin_scene(grt, &ct->surf, NULL, ct->w, ct->h, 0, 0);
    if (g_gxm.scene_gen != g_last_scene_gen) { g_last_scene_gen = g_gxm.scene_gen; g_stat_scenes++; }

    sceGxmSetViewport(g_gxm.ctx, (float)ct->w * 0.5f, (float)ct->w * 0.5f, (float)ct->h * 0.5f, -(float)ct->h * 0.5f, 0.5f, 0.5f);
    sceGxmSetRegionClip(g_gxm.ctx, SCE_GXM_REGION_CLIP_NONE, 0, 0, ct->w - 1u, ct->h - 1u);
    sceGxmSetCullMode(g_gxm.ctx, SCE_GXM_CULL_NONE);
    sceGxmSetFrontDepthFunc(g_gxm.ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
    sceGxmSetBackDepthFunc(g_gxm.ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
    sceGxmSetFrontDepthWriteEnable(g_gxm.ctx, SCE_GXM_DEPTH_WRITE_DISABLED);
    sceGxmSetBackDepthWriteEnable(g_gxm.ctx, SCE_GXM_DEPTH_WRITE_DISABLED);
    sceGxmSetFrontStencilFunc(g_gxm.ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
    sceGxmSetVertexProgram(g_gxm.ctx, gvp);
    sceGxmSetFragmentProgram(g_gxm.ctx, gfp);

    sceGxmTextureSetUAddrMode(&fxt->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
    sceGxmTextureSetVAddrMode(&fxt->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
    sceGxmTextureSetMinFilter(&fxt->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
    sceGxmTextureSetMagFilter(&fxt->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
    if (fs->tex_unit[0] >= 0) sceGxmSetFragmentTexture(g_gxm.ctx, (unsigned)fs->tex_unit[0], &fxt->tex);

    float *q = (float *)gxm_scratch_alloc(16u * sizeof(float), 16);
    q[ 0]=-1.0f; q[ 1]= 1.0f; q[ 2]=0.0f; q[ 3]=0.0f;
    q[ 4]= 1.0f; q[ 5]= 1.0f; q[ 6]=1.0f; q[ 7]=0.0f;
    q[ 8]=-1.0f; q[ 9]=-1.0f; q[10]=0.0f; q[11]=1.0f;
    q[12]= 1.0f; q[13]=-1.0f; q[14]=1.0f; q[15]=1.0f;
    sceGxmSetVertexStream(g_gxm.ctx, 0, q);
    sceGxmDraw(g_gxm.ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U16, g_quad_idx, 6);
    g_sc_gen = 0;
}

static int fx_route(Device *d, uint32_t prim, uint32_t first, uint32_t nverts, const void *indices,
                    const uint8_t *up, uint32_t up_stride, const uint8_t *const *inl) {
    if (!(g_diag_perf & 262144u)) return 0;
    int target_size = d->rt && d->rt->w == d->bb_w && d->rt->h == d->bb_h &&
        (d->rt->w % 4) == 0 && (d->rt->h % 4) == 0;
    int eligible = target_size && d->rt->fmt == 21 && !rt_shift(d->rt) &&
        !d->vp.x && !d->vp.y && d->vp.w == d->rt->w && d->vp.h == d->rt->h &&
        d->vs == 0x144u && !d->ps && !indices && nverts >= 3 && nverts <= 6 && (prim == 5 || prim == 6) &&
        !d->rs[7] && !d->rs[52] && d->rs[27] && d->rs[19] == 5 && d->rs[20] == 2 &&
        d->rs[171] == 1 && d->rs[168] == 15 && !d->rs[28] && !d->rs[47] &&
        d->tss[0][1] == 4 && d->tss[0][2] == 2 && d->tss[0][3] <= 1 &&
        d->tss[0][4] == 4 && d->tss[0][5] == 2 && d->tss[0][6] <= 1 && d->tss[1][1] == 1 &&
        d->tex[0] && d->tex[0] != d->rt->tex && !d->cube[0];
    if (eligible) {
        Buffer *vb = d->stream[0].vb;
        const uint8_t *data = up ? up : (inl && inl[0] ? inl[0] : (vb && vb->mem ? g_mem + vb->mem : NULL));
        uint32_t stride = up ? up_stride : d->stream[0].stride;
        eligible = data && stride >= 28 && (up || (inl && inl[0]) || (vb && ((uint64_t)first + nverts) * stride <= vb->size));
        for (uint32_t v = 0; eligible && v < nverts; v++) {
            uint32_t color;
            memcpy(&color, data + (size_t)(first + v) * stride + 16, 4);
            if ((color >> 24) > 64) eligible = 0;
        }
    }
    if (g_fx_active && (!eligible || d->rt != g_fx_rt)) gfx_fx_flush();
    if (!eligible || (!g_fx_active && g_fx_closed_frame == g_pframe)) return 0;
    if (!g_fx_active) {
        unsigned divisor = (g_diag_perf & 16777216u) ? 4u : 2u;
        uint32_t width = d->vp.w / divisor, height = d->vp.h / divisor;
        if (g_fx_tex_id && (g_fx_w != width || g_fx_h != height)) {
            gxm_rt_tex_free(g_fx_tex_id);
            g_fx_tex_id = 0;
        }
        if (!g_fx_tex_id) {
            g_fx_tex_id = gxm_rt_tex_create(width, height);
            g_fx_w = width;
            g_fx_h = height;
            rt_log("[gxm-fxhalf] isolated additive effect target %ux%u created (scene %ux%u)\n",
                   width, height, d->vp.w, d->vp.h);
        }
        GxmTexObj *fxt = gxm_tex_get(g_fx_tex_id);
        if (!fxt || !fxt->data) return 0;

        GxmProg *cvs = gxm_prog_clear_vs();
        GxmProg *cfs = gxm_prog_clear_fs();
        GxmBlendKey cbk = { 0xfu, 0, 2, 1, 1 };
        SceGxmVertexProgram   *cvp = gxm_shader_patch_vs(cvs, &g_clear_layout);
        SceGxmFragmentProgram *cfp = gxm_shader_patch_fs(cfs, cvs, &cbk);
        if (!cvp || !cfp) return 0;

        if (g_gxm.in_scene) gxm_core_end_scene();
        SceGxmRenderTarget *grt = gxm_core_get_rt(fxt->w, fxt->h);
        gxm_core_begin_scene(grt, &fxt->surf, NULL, fxt->w, fxt->h, 0, 0);
        if (g_gxm.scene_gen != g_last_scene_gen) { g_last_scene_gen = g_gxm.scene_gen; g_stat_scenes++; }

        // Clear fx target to transparent black (0,0,0,0)
        sceGxmSetViewport(g_gxm.ctx, (float)fxt->w * 0.5f, (float)fxt->w * 0.5f, (float)fxt->h * 0.5f, -(float)fxt->h * 0.5f, 0.5f, 0.5f);
        sceGxmSetRegionClip(g_gxm.ctx, SCE_GXM_REGION_CLIP_NONE, 0, 0, fxt->w - 1u, fxt->h - 1u);
        sceGxmSetCullMode(g_gxm.ctx, SCE_GXM_CULL_NONE);
        sceGxmSetFrontDepthFunc(g_gxm.ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
        sceGxmSetBackDepthFunc(g_gxm.ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
        sceGxmSetFrontDepthWriteEnable(g_gxm.ctx, SCE_GXM_DEPTH_WRITE_DISABLED);
        sceGxmSetBackDepthWriteEnable(g_gxm.ctx, SCE_GXM_DEPTH_WRITE_DISABLED);
        sceGxmSetFrontStencilFunc(g_gxm.ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
        sceGxmSetVertexProgram(g_gxm.ctx, cvp);
        sceGxmSetFragmentProgram(g_gxm.ctx, cfp);
        void *vub = NULL, *fub = NULL;
        float cz = 0.0f;
        static const float ccol[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        sceGxmReserveVertexDefaultUniformBuffer(g_gxm.ctx, &vub);
        if (vub && cvs->p_clear_z) sceGxmSetUniformDataF(vub, cvs->p_clear_z, 0, 1, &cz);
        sceGxmReserveFragmentDefaultUniformBuffer(g_gxm.ctx, &fub);
        if (fub && cfs->p_clear_col) sceGxmSetUniformDataF(fub, cfs->p_clear_col, 0, 4, ccol);
        float *v = (float *)gxm_scratch_alloc(8u * sizeof(float), 16);
        v[0]=-1.0f; v[1]=1.0f; v[2]=1.0f; v[3]=1.0f; v[4]=-1.0f; v[5]=-1.0f; v[6]=1.0f; v[7]=-1.0f;
        sceGxmSetVertexStream(g_gxm.ctx, 0, v);
        sceGxmDraw(g_gxm.ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U16, g_quad_idx, 6);

        g_fx_active = 1;
        g_fx_rt = d->rt;
        g_sc_gen = 0;
    }
    g_stat_fx++;
    return 1;
}
int  surf_lens_lock(Surface *s) { (void)s; return 0; }
void surf_lens_prime(Surface *s) { (void)s; }

// Ensure a Surface has a GXM render-target color texture
static GxmTexObj *ensure_rt_tex(Surface *s) {
    if (!s) return NULL;
    GLuint id = s->tex ? s->tex->gl : s->fbo_tex;
    GxmTexObj *o = gxm_tex_get(id);
    if (o && o->is_rt) return o;
    unsigned sh = rt_shift(s);
    uint32_t rw = s->w >> sh, rh = s->h >> sh;
    if (rw < 1) rw = 1;
    if (rh < 1) rh = 1;
    if (id) gxm_tex_free_slot(id);
    id = gxm_rt_tex_create(rw, rh);
    if (s->tex) s->tex->gl = id;
    else s->fbo_tex = id;
    return gxm_tex_get(id);
}

static GxmDepthObj *ensure_depth_obj(Surface *ds) {
    if (!ds) return NULL;
    GxmDepthObj *o = gxm_depth_get(ds->rb);
    if (o) return o;
    unsigned sh = rt_shift(ds);
    uint32_t rw = ds->w >> sh, rh = ds->h >> sh;
    ds->rb = gxm_depth_create(rw, rh);
    return gxm_depth_get(ds->rb);
}

static void ensure_target_scene(Device *d, int need_depth, int load_ds, int store_ds) {
    Surface *rt_s = d->rt ? d->rt : d->backbuffer;
    GxmTexObj *ct = ensure_rt_tex(rt_s);
    if (!ct) return;
    SceGxmRenderTarget *grt = gxm_core_get_rt(ct->w, ct->h);
    SceGxmDepthStencilSurface *gds = NULL;
    if (need_depth && d->ds) {
        GxmDepthObj *dob = ensure_depth_obj(d->ds);
        if (dob && dob->w >= ct->w && dob->h >= ct->h) gds = &dob->ds;
        else if (dob) {
            static int ds_mis_logged;
            if (ds_mis_logged < 5) {
                ds_mis_logged++;
                rt_log("[gxm-ds-mismatch] dob=%ux%u ct=%ux%u\n", dob->w, dob->h, ct->w, ct->h);
            }
        }
    }
    gxm_core_begin_scene(grt, &ct->surf, gds, ct->w, ct->h, load_ds, store_ds);
}

void surf_readback(Surface *s) {
    extern uint32_t surf_mem(Surface *s);
    if (!s || !surf_mem(s)) return;
    GxmTexObj *ct = ensure_rt_tex(s);
    if (!ct || !ct->data) return;
    prep_wait_all();
    gxm_core_finish();
    uint8_t *dst = g_mem + s->mem;
    const uint8_t *src = (const uint8_t *)ct->data;
    uint32_t cw = s->w < ct->w ? s->w : ct->w;
    uint32_t ch = s->h < ct->h ? s->h : ct->h;
    // RT is ABGR (RGBA in memory); D3D8 A8R8G8B8 is BGRA in memory
    for (uint32_t y = 0; y < ch; y++) {
        const uint8_t *sr = src + (size_t)y * ct->stride_px * 4u;
        uint8_t *dr = dst + (size_t)y * s->w * 4u;
        for (uint32_t x = 0; x < cw; x++) {
            dr[4*x+0] = sr[4*x+2];
            dr[4*x+1] = sr[4*x+1];
            dr[4*x+2] = sr[4*x+0];
            dr[4*x+3] = sr[4*x+3];
        }
    }
}

// ---------- FVF / VS declaration helpers ----------
static uint32_t fvf_stride_of(uint32_t fvf) {
    uint32_t pos = fvf & 0x0eu;
    uint32_t off = (pos == 4) ? 16u : 12u; // XYZRHW=16, XYZ=12
    if (pos == 6) off = 16u;               // XYZB1
    else if (pos == 8) off = 20u;          // XYZB2
    else if (pos == 10) off = 24u;         // XYZB3
    else if (pos == 12) off = 28u;         // XYZB4
    else if (pos == 14) off = 32u;         // XYZB5
    if (fvf & 0x10u) off += 12u;           // NORMAL
    if (fvf & 0x20u) off += 4u;            // PSIZE
    if (fvf & 0x40u) off += 4u;            // DIFFUSE
    if (fvf & 0x80u) off += 4u;            // SPECULAR
    uint32_t ntex = (fvf >> 8) & 0xfu;
    for (uint32_t t = 0; t < ntex; t++) {
        uint32_t fmt = (fvf >> (16 + 2 * t)) & 3u;
        off += (fmt == 0 ? 8u : fmt == 1 ? 12u : fmt == 2 ? 16u : 4u);
    }
    return off;
}

uint32_t gfx_stream_mask(const Device *d, uint32_t *fvf_stride) {
    if (fvf_stride) *fvf_stride = 0;
    if (!(d->vs & 1u)) {
        if (fvf_stride) *fvf_stride = fvf_stride_of(d->vs);
        return 1u;
    }
    VShader *v = vs_get(d->vs);
    if (!v) return 1u;
    if (v->smask1) return v->smask1 & 0xffffu;
    uint32_t mask = 0;
    int cur = 0;
    for (int k = 0; k < v->ndecl; k++) {
        uint32_t tk = v->decl[k], ty = tk >> 29;
        if (tk == 0xffffffffu) break;
        if (ty == 1) cur = (int)(tk & 15u);
        else if (ty == 2 && !(tk & (1u << 28))) mask |= 1u << cur;
        else if (ty == 4) k += (int)((tk >> 25) & 0xfu) * 4;
    }
    if (!mask) mask = 1u;
    v->smask1 = mask | 0x10000u;
    return mask;
}

// ---------- Init ----------
void gfx_init(Device *d) {
    (void)d;
    gxm_core_init();
    if (!g_seq_idx) {
        g_seq_idx = (uint16_t *)gxm_alloc(GXM_POOL_LPDDR, 65536u * sizeof(uint16_t), 16);
        for (uint32_t i = 0; i < 65536u; i++) g_seq_idx[i] = (uint16_t)i;
        g_quad_idx = (uint16_t *)gxm_alloc(GXM_POOL_LPDDR, 6u * sizeof(uint16_t), 16);
        static const uint16_t qi[6] = {0, 1, 2, 1, 3, 2};
        memcpy(g_quad_idx, qi, sizeof qi);

        // Built-in blit layout: float2 aPos, float2 aUV (stride 16)
        GxmProg *bvs = gxm_prog_blit_vs();
        const SceGxmProgramParameter *pPos = sceGxmProgramFindParameterByName(bvs->prog, "aPos");
        const SceGxmProgramParameter *pUV  = sceGxmProgramFindParameterByName(bvs->prog, "aUV");
        g_blit_layout.nattrs = 2;
        g_blit_layout.nstreams = 1;
        g_blit_layout.attrs[0] = (SceGxmVertexAttribute){ 0, 0, SCE_GXM_ATTRIBUTE_FORMAT_F32, 2, (uint16_t)sceGxmProgramParameterGetResourceIndex(pPos) };
        g_blit_layout.attrs[1] = (SceGxmVertexAttribute){ 0, 8, SCE_GXM_ATTRIBUTE_FORMAT_F32, 2, (uint16_t)sceGxmProgramParameterGetResourceIndex(pUV) };
        g_blit_layout.streams[0] = (SceGxmVertexStream){ 16, SCE_GXM_INDEX_SOURCE_INDEX_16BIT };

        // Built-in clear layout: float2 aPos (stride 8)
        GxmProg *cvs = gxm_prog_clear_vs();
        const SceGxmProgramParameter *cPos = sceGxmProgramFindParameterByName(cvs->prog, "aPos");
        g_clear_layout.nattrs = 1;
        g_clear_layout.nstreams = 1;
        g_clear_layout.attrs[0] = (SceGxmVertexAttribute){ 0, 0, SCE_GXM_ATTRIBUTE_FORMAT_F32, 2, (uint16_t)sceGxmProgramParameterGetResourceIndex(cPos) };
        g_clear_layout.streams[0] = (SceGxmVertexStream){ 8, SCE_GXM_INDEX_SOURCE_INDEX_16BIT };
    }
}

void gfx_bind_target(Device *d) {
    Surface *rt = d->rt ? d->rt : d->backbuffer;
    if (rt != g_bound_rt || d->ds != g_bound_ds) {
        gfx_fx_flush();
        if (g_gxm.in_scene) gxm_core_end_scene();
        g_bound_rt = rt;
        g_bound_ds = d->ds;
    }
}

// ---------- Clear ----------
void gfx_clear(Device *d, uint32_t flags, uint32_t color, float z, uint32_t stencil, int nrects, const int32_t *rects) {
    gfx_fx_flush();
    if (!flags) return;
    g_stat_clears++;
    int clr_c = (flags & 1u) != 0;
    int clr_z = (flags & 2u) != 0;
    int clr_s = (flags & 4u) != 0;
    int need_ds = (d->ds != NULL);
    // Full-screen depth+stencil clear doesn't need to load prior depth!
    int full = (nrects <= 0);
    int load_ds = !(full && clr_z && clr_s);
    GxmProg *vs = gxm_prog_clear_vs();
    GxmProg *fs = gxm_prog_clear_fs();
    GxmBlendKey bk = { (uint8_t)(clr_c ? 0xfu : 0u), 0, 2, 1, 1 };
    SceGxmVertexProgram   *vp = gxm_shader_patch_vs(vs, &g_clear_layout);
    SceGxmFragmentProgram *fp = gxm_shader_patch_fs(fs, vs, &bk);
    if (!vp || !fp) return;

    ensure_target_scene(d, need_ds, load_ds, 1);

    uint32_t rw = g_gxm.cur_w, rh = g_gxm.cur_h;
    sceGxmSetViewport(g_gxm.ctx, (float)rw * 0.5f, (float)rw * 0.5f, (float)rh * 0.5f, -(float)rh * 0.5f, 0.5f, 0.5f);
    sceGxmSetRegionClip(g_gxm.ctx, SCE_GXM_REGION_CLIP_NONE, 0, 0, rw - 1u, rh - 1u);
    sceGxmSetCullMode(g_gxm.ctx, SCE_GXM_CULL_NONE);
    sceGxmSetTwoSidedEnable(g_gxm.ctx, SCE_GXM_TWO_SIDED_DISABLED);
    sceGxmSetFrontDepthFunc(g_gxm.ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
    sceGxmSetBackDepthFunc(g_gxm.ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
    sceGxmSetFrontDepthWriteEnable(g_gxm.ctx, clr_z ? SCE_GXM_DEPTH_WRITE_ENABLED : SCE_GXM_DEPTH_WRITE_DISABLED);
    sceGxmSetBackDepthWriteEnable(g_gxm.ctx, clr_z ? SCE_GXM_DEPTH_WRITE_ENABLED : SCE_GXM_DEPTH_WRITE_DISABLED);
    if (clr_s) {
        sceGxmSetFrontStencilFunc(g_gxm.ctx, SCE_GXM_STENCIL_FUNC_ALWAYS,
            SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_REPLACE, 0xffu, 0xffu);
        sceGxmSetBackStencilFunc(g_gxm.ctx, SCE_GXM_STENCIL_FUNC_ALWAYS,
            SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_REPLACE, 0xffu, 0xffu);
        sceGxmSetFrontStencilRef(g_gxm.ctx, (uint8_t)(stencil & 0xffu));
        sceGxmSetBackStencilRef(g_gxm.ctx, (uint8_t)(stencil & 0xffu));
    } else {
        sceGxmSetFrontStencilFunc(g_gxm.ctx, SCE_GXM_STENCIL_FUNC_ALWAYS,
            SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
        sceGxmSetBackStencilFunc(g_gxm.ctx, SCE_GXM_STENCIL_FUNC_ALWAYS,
            SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
    }

    sceGxmSetVertexProgram(g_gxm.ctx, vp);
    sceGxmSetFragmentProgram(g_gxm.ctx, fp);

    void *vub = NULL, *fub = NULL;
    sceGxmReserveVertexDefaultUniformBuffer(g_gxm.ctx, &vub);
    if (vub && vs->p_clear_z) sceGxmSetUniformDataF(vub, vs->p_clear_z, 0, 1, &z);
    sceGxmReserveFragmentDefaultUniformBuffer(g_gxm.ctx, &fub);
    if (fub && fs->p_clear_col) {
        float col[4] = {
            ((color >> 16) & 0xffu) / 255.0f,
            ((color >>  8) & 0xffu) / 255.0f,
            ((color >>  0) & 0xffu) / 255.0f,
            ((color >> 24) & 0xffu) / 255.0f
        };
        sceGxmSetUniformDataF(fub, fs->p_clear_col, 0, 4, col);
    }

    unsigned sh = rt_shift(d->rt ? d->rt : d->backbuffer);
    int count = nrects > 0 ? nrects : 1;
    for (int i = 0; i < count; i++) {
        float x0 = -1.0f, y0 = 1.0f, x1 = 1.0f, y1 = -1.0f;
        if (nrects > 0 && rects) {
            float rx0 = (float)(rects[4*i+0] >> sh), ry0 = (float)(rects[4*i+1] >> sh);
            float rx1 = (float)(rects[4*i+2] >> sh), ry1 = (float)(rects[4*i+3] >> sh);
            x0 = (rx0 / (float)rw) * 2.0f - 1.0f;
            x1 = (rx1 / (float)rw) * 2.0f - 1.0f;
            y0 = 1.0f - (ry0 / (float)rh) * 2.0f;
            y1 = 1.0f - (ry1 / (float)rh) * 2.0f;
        }
        float *v = (float *)gxm_scratch_alloc(8u * sizeof(float), 16);
        v[0]=x0; v[1]=y0; v[2]=x1; v[3]=y0; v[4]=x0; v[5]=y1; v[6]=x1; v[7]=y1;
        sceGxmSetVertexStream(g_gxm.ctx, 0, v);
        sceGxmDraw(g_gxm.ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U16, g_quad_idx, 6);
    }
    g_sc_gen = 0;
}

// ---------- State mapping helpers ----------
static SceGxmDepthFunc map_cmp_func(uint32_t d3d_cmp) {
    switch (d3d_cmp) {
    case 1: return SCE_GXM_DEPTH_FUNC_NEVER;
    case 2: return SCE_GXM_DEPTH_FUNC_LESS;
    case 3: return SCE_GXM_DEPTH_FUNC_EQUAL;
    case 4: return SCE_GXM_DEPTH_FUNC_LESS_EQUAL;
    case 5: return SCE_GXM_DEPTH_FUNC_GREATER;
    case 6: return SCE_GXM_DEPTH_FUNC_NOT_EQUAL;
    case 7: return SCE_GXM_DEPTH_FUNC_GREATER_EQUAL;
    default: return SCE_GXM_DEPTH_FUNC_ALWAYS;
    }
}

static SceGxmStencilFunc map_stencil_func(uint32_t d3d_cmp) {
    switch (d3d_cmp) {
    case 1: return SCE_GXM_STENCIL_FUNC_NEVER;
    case 2: return SCE_GXM_STENCIL_FUNC_LESS;
    case 3: return SCE_GXM_STENCIL_FUNC_EQUAL;
    case 4: return SCE_GXM_STENCIL_FUNC_LESS_EQUAL;
    case 5: return SCE_GXM_STENCIL_FUNC_GREATER;
    case 6: return SCE_GXM_STENCIL_FUNC_NOT_EQUAL;
    case 7: return SCE_GXM_STENCIL_FUNC_GREATER_EQUAL;
    default: return SCE_GXM_STENCIL_FUNC_ALWAYS;
    }
}

static SceGxmStencilOp map_stencil_op(uint32_t op) {
    switch (op) {
    case 1: return SCE_GXM_STENCIL_OP_KEEP;
    case 2: return SCE_GXM_STENCIL_OP_ZERO;
    case 3: return SCE_GXM_STENCIL_OP_REPLACE;
    case 4: return SCE_GXM_STENCIL_OP_INCR;
    case 5: return SCE_GXM_STENCIL_OP_DECR;
    case 6: return SCE_GXM_STENCIL_OP_INVERT;
    case 7: return SCE_GXM_STENCIL_OP_INCR_WRAP;
    case 8: return SCE_GXM_STENCIL_OP_DECR_WRAP;
    default: return SCE_GXM_STENCIL_OP_KEEP;
    }
}

static SceGxmTextureAddrMode map_addr(uint32_t a) {
    switch (a) {
    case 2: return SCE_GXM_TEXTURE_ADDR_MIRROR;
    case 3: case 4: return SCE_GXM_TEXTURE_ADDR_CLAMP;
    default: return SCE_GXM_TEXTURE_ADDR_REPEAT;
    }
}

static void mat4_mul(float o[16], const float a[16], const float b[16]) {
    for (int r = 0; r < 4; r++)
        for (int c = 0; c < 4; c++)
            o[r*4+c] = a[r*4+0]*b[0*4+c] + a[r*4+1]*b[1*4+c] + a[r*4+2]*b[2*4+c] + a[r*4+3]*b[3*4+c];
}

static void mat4_transpose(float o[16], const float a[16]) {
    for (int r = 0; r < 4; r++)
        for (int c = 0; c < 4; c++) o[r*4+c] = a[c*4+r];
}

// Build GxmVertexLayout for a D3D8 VShader declaration
static int build_vs_layout(GxmProg *vp, const VShader *v, const Device *d, uint32_t up_stride, GxmVertexLayout *out, uint8_t stream_map[8]) {
    memset(out, 0, sizeof *out);
    int stream_idx[16];
    for (int i = 0; i < 16; i++) stream_idx[i] = -1;

    int cur_stream = 0;
    uint32_t cur_off = 0;
    for (int k = 0; k < v->ndecl; k++) {
        uint32_t tk = v->decl[k], ty = tk >> 29;
        if (tk == 0xffffffffu) break;
        if (ty == 1) { cur_stream = (int)(tk & 15u); cur_off = 0; continue; }
        if (ty == 4) { k += (int)((tk >> 25) & 0xfu) * 4; continue; }
        if (ty != 2) continue;
        if (tk & (1u << 28)) { cur_off += ((tk >> 16) & 0xfu) * 4u; continue; } // SKIP

        uint32_t reg = tk & 15u;
        uint32_t dt  = (tk >> 16) & 0xfu;
        uint32_t sz = 0;
        SceGxmAttributeFormat afmt = SCE_GXM_ATTRIBUTE_FORMAT_F32;
        uint8_t ncomp = 4;
        switch (dt) {
        case 0: afmt = SCE_GXM_ATTRIBUTE_FORMAT_F32;  ncomp = 1; sz = 4;  break;
        case 1: afmt = SCE_GXM_ATTRIBUTE_FORMAT_F32;  ncomp = 2; sz = 8;  break;
        case 2: afmt = SCE_GXM_ATTRIBUTE_FORMAT_F32;  ncomp = 3; sz = 12; break;
        case 3: afmt = SCE_GXM_ATTRIBUTE_FORMAT_F32;  ncomp = 4; sz = 16; break;
        case 4: afmt = SCE_GXM_ATTRIBUTE_FORMAT_U8N;  ncomp = 4; sz = 4;  break; // D3DCOLOR
        case 5: afmt = SCE_GXM_ATTRIBUTE_FORMAT_U8;   ncomp = 4; sz = 4;  break; // UBYTE4
        case 6: afmt = SCE_GXM_ATTRIBUTE_FORMAT_S16;  ncomp = 2; sz = 4;  break;
        case 7: afmt = SCE_GXM_ATTRIBUTE_FORMAT_S16;  ncomp = 4; sz = 8;  break;
        default: sz = 4; break;
        }
        int16_t res = (reg < 16u) ? vp->attr_res[reg] : -1;
        if (res >= 0 && out->nattrs < 16) {
            if (stream_idx[cur_stream] < 0) {
                if (out->nstreams >= 8) break;
                uint8_t si = out->nstreams++;
                stream_idx[cur_stream] = si;
                stream_map[si] = (uint8_t)cur_stream;
                uint32_t st = (cur_stream == 0 && up_stride) ? up_stride : (d->stream[cur_stream].stride ? d->stream[cur_stream].stride : 32u);
                out->streams[si].stride = (uint16_t)st;
                out->streams[si].indexSource = SCE_GXM_INDEX_SOURCE_INDEX_16BIT;
            }
            out->attrs[out->nattrs++] = (SceGxmVertexAttribute){
                (uint16_t)stream_idx[cur_stream], (uint16_t)cur_off, afmt, ncomp, (uint16_t)res
            };
        }
        cur_off += sz;
    }
    return out->nattrs > 0;
}

// Build GxmVertexLayout for a D3D8 FVF (zero string lookups!)
static int build_fvf_layout(GxmProg *vp, uint32_t fvf, uint32_t stride, GxmVertexLayout *out) {
    memset(out, 0, sizeof *out);
    out->nstreams = 1;
    out->streams[0] = (SceGxmVertexStream){ (uint16_t)stride, SCE_GXM_INDEX_SOURCE_INDEX_16BIT };

    uint32_t pos = fvf & 0x0eu;
    uint32_t off = 0;
    if (vp->attr_res[0] >= 0) {
        out->attrs[out->nattrs++] = (SceGxmVertexAttribute){
            0, 0, SCE_GXM_ATTRIBUTE_FORMAT_F32, (uint8_t)(pos == 4 ? 4 : 3), (uint16_t)vp->attr_res[0]
        };
    }
    off = (pos == 4) ? 16u : 12u;
    if (pos == 6) off = 16u; else if (pos == 8) off = 20u; else if (pos == 10) off = 24u; else if (pos == 12) off = 28u; else if (pos == 14) off = 32u;
    if (fvf & 0x10u) off += 12u; // NORMAL
    if (fvf & 0x20u) off += 4u;  // PSIZE
    if (fvf & 0x40u) {
        if (vp->attr_res[5] >= 0) out->attrs[out->nattrs++] = (SceGxmVertexAttribute){ 0, (uint16_t)off, SCE_GXM_ATTRIBUTE_FORMAT_U8N, 4, (uint16_t)vp->attr_res[5] };
        off += 4u;
    }
    if (fvf & 0x80u) {
        if (vp->attr_res[6] >= 0) out->attrs[out->nattrs++] = (SceGxmVertexAttribute){ 0, (uint16_t)off, SCE_GXM_ATTRIBUTE_FORMAT_U8N, 4, (uint16_t)vp->attr_res[6] };
        off += 4u;
    }
    uint32_t ntex = (fvf >> 8) & 0xfu;
    for (uint32_t t = 0; t < ntex && t < 4; t++) {
        uint32_t fmt = (fvf >> (16 + 2 * t)) & 3u;
        uint8_t nc = (fmt == 0 ? 2 : fmt == 1 ? 3 : fmt == 2 ? 4 : 1);
        if (vp->attr_res[7 + t] >= 0) out->attrs[out->nattrs++] = (SceGxmVertexAttribute){ 0, (uint16_t)off, SCE_GXM_ATTRIBUTE_FORMAT_F32, nc, (uint16_t)vp->attr_res[7 + t] };
        off += (uint32_t)nc * 4u;
    }
    return out->nattrs > 0;
}

// ---------- Draw ----------
void gfx_draw(Device *d, uint32_t prim, uint32_t first_vertex, uint32_t nverts, uint32_t nprims,
              const void *indices, int index32, uint32_t min_index, const uint8_t *up_data, uint32_t up_stride,
              const uint8_t *const *inl) {
    if (!nprims) return;
    SceUInt64 _t0 = sceKernelGetProcessTimeWide();
    g_stat_draws++;

    // Determine active textures & cubemaps and compile/patch shaders BEFORE opening the GXM scene
    uint32_t tex_mask = 0, cube_mask = 0;
    for (int s = 0; s < 4; s++) {
        if (d->cube[s]) { cube_mask |= 1u << s; tex_mask |= 1u << s; }
        else if (d->tex[s]) tex_mask |= 1u << s;
    }

    // Select VS & FS
    VShader *vs_obj = (d->vs & 1u) ? vs_get(d->vs) : NULL;
    PShader *ps_obj = d->ps ? ps_get(d->ps) : NULL;
    uint32_t fvf = (vs_obj && vs_obj->is_fixed) ? 0x144u : d->vs;
    int is_rhw = (!vs_obj || vs_obj->is_fixed) && ((fvf & 0x0eu) == 4u);

    GxmProg *vp = NULL;
    if (vs_obj && !vs_obj->is_fixed) {
        vp = gxm_get_d3d_vs(vs_obj);
    } else {
        int has_col  = (fvf & 0x40u) != 0;
        int has_spec = (fvf & 0x80u) != 0;
        uint32_t ntex = (fvf >> 8) & 0xfu;
        uint32_t fvf_tmask = ntex ? ((1u << (ntex > 4 ? 4 : ntex)) - 1u) : 0u;
        vp = gxm_get_ffp_vs(is_rhw, has_col, has_spec, fvf_tmask);
    }
    GxmProg *fp = ps_obj
        ? gxm_get_d3d_ps(ps_obj, d->rs[15] != 0, (int)(d->rs[25] ? d->rs[25] : 8), d->rs[28] != 0, cube_mask)
        : gxm_get_ffp_fs(d, tex_mask, cube_mask);
    if (!vp || !fp) return;

    // Build vertex layout & stream bindings
    GxmVertexLayout layout;
    uint8_t stream_map[8] = {0};
    if (vs_obj && !vs_obj->is_fixed) {
        if (!build_vs_layout(vp, vs_obj, d, up_data ? up_stride : 0u, &layout, stream_map)) return;
    } else {
        uint32_t stride = up_data ? up_stride : (d->stream[0].stride ? d->stream[0].stride : fvf_stride_of(fvf));
        if (!stride) return;
        if (!build_fvf_layout(vp, fvf, stride, &layout)) return;
        stream_map[0] = 0;
    }

    // Index count & topology
    uint32_t idx_count = 0;
    SceGxmPrimitiveType gprim = SCE_GXM_PRIMITIVE_TRIANGLES;
    switch (prim) {
    case 1: gprim = SCE_GXM_PRIMITIVE_POINTS;         idx_count = nprims; break;
    case 2: gprim = SCE_GXM_PRIMITIVE_LINES;          idx_count = nprims * 2u; break;
    case 3: gprim = SCE_GXM_PRIMITIVE_LINES;          idx_count = nprims * 2u; break; // expanded below
    case 4: gprim = SCE_GXM_PRIMITIVE_TRIANGLES;      idx_count = nprims * 3u; break;
    case 5: gprim = SCE_GXM_PRIMITIVE_TRIANGLE_STRIP; idx_count = nprims + 2u; break;
    case 6: gprim = SCE_GXM_PRIMITIVE_TRIANGLE_FAN;   idx_count = nprims + 2u; break;
    default: return;
    }

    // Resolve index data & vertex base offset (rebase on actual lo to match prep.c)
    (void)min_index;
    const void *gxm_idx = NULL;
    SceGxmIndexFormat gxm_ifmt = SCE_GXM_INDEX_FORMAT_U16;
    uint32_t idx_lo = 0;
    uint32_t vbase = first_vertex;
    uint32_t vcount = nverts;

    if (indices) {
        GxmIboEnt *ie = gxm_ibo_get(d, indices, idx_count, index32);
        GxmBufObj *ibo = ie ? gxm_buf_get(ie->buf_id) : NULL;
        if (ie && ibo && ibo->data) {
            idx_lo = ie->lo;
            vcount = ie->hi - ie->lo + 1u;
            gxm_idx = ibo->data;
            gxm_ifmt = index32 ? SCE_GXM_INDEX_FORMAT_U32 : SCE_GXM_INDEX_FORMAT_U16;
            if (index32) {
                for (uint8_t s = 0; s < layout.nstreams; s++) layout.streams[s].indexSource = SCE_GXM_INDEX_SOURCE_INDEX_32BIT;
            }
        } else if (index32) {
            const uint32_t *si = (const uint32_t *)indices;
            uint32_t lo = 0xffffffffu, hi = 0;
            for (uint32_t i = 0; i < idx_count; i++) {
                if (si[i] < lo) lo = si[i];
                if (si[i] > hi) hi = si[i];
            }
            uint32_t *ib = (uint32_t *)gxm_scratch_alloc(idx_count * 4u, 16);
            for (uint32_t i = 0; i < idx_count; i++) ib[i] = si[i] - lo;
            idx_lo = lo;
            vcount = hi - lo + 1u;
            gxm_idx = ib;
            gxm_ifmt = SCE_GXM_INDEX_FORMAT_U32;
            for (uint8_t s = 0; s < layout.nstreams; s++) layout.streams[s].indexSource = SCE_GXM_INDEX_SOURCE_INDEX_32BIT;
        } else {
            const uint16_t *si = (const uint16_t *)indices;
            uint32_t lo = 0xffffffffu, hi = 0;
            for (uint32_t i = 0; i < idx_count; i++) {
                if (si[i] < lo) lo = si[i];
                if (si[i] > hi) hi = si[i];
            }
            uint16_t *ib = (uint16_t *)gxm_scratch_alloc(idx_count * 2u, 16);
            for (uint32_t i = 0; i < idx_count; i++) ib[i] = (uint16_t)(si[i] - lo);
            idx_lo = lo;
            vcount = hi - lo + 1u;
            gxm_idx = ib;
            gxm_ifmt = SCE_GXM_INDEX_FORMAT_U16;
        }
        vbase = first_vertex + idx_lo;
    } else if (prim == 3) {
        // Line strip -> line list
        uint16_t *ib = (uint16_t *)gxm_scratch_alloc(idx_count * 2u, 16);
        for (uint32_t i = 0; i < nprims; i++) { ib[2*i] = (uint16_t)i; ib[2*i+1] = (uint16_t)(i + 1u); }
        gxm_idx = ib;
        if (nprims + 1u > vcount) vcount = nprims + 1u;
    } else {
        if (idx_count > 65536u) return;
        gxm_idx = g_seq_idx;
        if (idx_count > vcount) vcount = idx_count;
    }
    if (!vcount) return;

    // Patch VP & FP
    GxmBlendKey bk = {
        (uint8_t)(d->rs[168] & 0xfu),
        (uint8_t)(d->rs[27] != 0),
        (uint8_t)(d->rs[19] ? d->rs[19] : 2),
        (uint8_t)(d->rs[20] ? d->rs[20] : 1),
        (uint8_t)(d->rs[171] ? d->rs[171] : 1)
    };
    SceGxmVertexProgram   *gvp = gxm_shader_patch_vs(vp, &layout);
    SceGxmFragmentProgram *gfp = gxm_shader_patch_fs(fp, vp, &bk);
    if (!gvp || !gfp) return;

    // Resolve/upload textures BEFORE opening the GXM scene (so uploads/allocs never end an active scene)
    const SceGxmTexture *bound_tex[4] = { NULL, NULL, NULL, NULL };
    for (int s = 0; s < 4; s++) {
        if (fp->tex_unit[s] < 0) continue;
        const SceGxmTexture *gt = gxm_white_tex();
        if (d->cube[s]) {
            GLuint cid = diag_cube_gl(d->cube[s]);
            GxmTexObj *co = gxm_tex_get(cid);
            if (co && co->data) gt = &co->tex;
        } else if (d->tex[s]) {
            GLuint tid = tex_gl(d->tex[s]);
            GxmTexObj *to = gxm_tex_get(tid);
            if (to && to->data) {
                if (to->is_strided) {
                    sceGxmTextureSetUAddrMode(&to->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
                    sceGxmTextureSetVAddrMode(&to->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
                } else {
                    sceGxmTextureSetUAddrMode(&to->tex, map_addr(d->tss[s][13]));
                    sceGxmTextureSetVAddrMode(&to->tex, map_addr(d->tss[s][14]));
                }
                int pt_filt = (s == 0 && d->sh3_fadebox != 0);
                sceGxmTextureSetMagFilter(&to->tex, (pt_filt || d->tss[s][16] == 1) ? SCE_GXM_TEXTURE_FILTER_POINT : SCE_GXM_TEXTURE_FILTER_LINEAR);
                sceGxmTextureSetMinFilter(&to->tex, (pt_filt || d->tss[s][17] == 1) ? SCE_GXM_TEXTURE_FILTER_POINT : SCE_GXM_TEXTURE_FILTER_LINEAR);
                gt = &to->tex;
            }
        }
        bound_tex[s] = gt;
    }

    // Route eligible low-alpha additive quads into the reduced-res fxhalf RT (huge SGX543 fillrate win)
    int in_fx = fx_route(d, prim, first_vertex, vcount, indices, up_data, up_stride, inl);

    // Keep the bound depth/stencil surface attached for the whole scene (toggling ZENABLE/STENCILENABLE
    // uses hardware DEPTH_FUNC_ALWAYS / DEPTH_WRITE_DISABLED instead of splitting into 20 GXM scenes/frame!).
    if (!in_fx) {
        int need_ds = (d->ds != NULL);
        ensure_target_scene(d, need_ds, 1, 1);
        if (g_gxm.scene_gen != g_last_scene_gen) { g_last_scene_gen = g_gxm.scene_gen; g_stat_scenes++; }
    }
    gxm_sc_sync();

    // Viewport & scissor (cached per scene; SGX543 NDC Z is [-1, +1] -> [minz, maxz])
    float vx, vy, vw, vh;
    if (in_fx) {
        vx = 0.0f; vy = 0.0f; vw = (float)g_fx_w; vh = (float)g_fx_h;
    } else {
        unsigned sh = rt_shift(d->rt ? d->rt : d->backbuffer);
        vx = (float)(d->vp.x >> sh); vy = (float)(d->vp.y >> sh);
        vw = (float)(d->vp.w >> sh); vh = (float)(d->vp.h >> sh);
        if (vw < 1.0f) vw = (float)g_gxm.cur_w;
        if (vh < 1.0f) vh = (float)g_gxm.cur_h;
    }
    float z_off = (d->vp.minz + d->vp.maxz) * 0.5f;
    float z_scl = (d->vp.maxz - d->vp.minz) * 0.5f;
    if (!g_sc_vp_valid || vx != g_sc_vx || vy != g_sc_vy || vw != g_sc_vw || vh != g_sc_vh || z_off != g_sc_z0 || z_scl != g_sc_z1) {
        uint32_t xMin = vx < 0.0f ? 0u : (uint32_t)vx;
        uint32_t yMin = vy < 0.0f ? 0u : (uint32_t)vy;
        uint32_t xMax = (uint32_t)(vx + vw) > g_gxm.cur_w ? g_gxm.cur_w : (uint32_t)(vx + vw);
        uint32_t yMax = (uint32_t)(vy + vh) > g_gxm.cur_h ? g_gxm.cur_h : (uint32_t)(vy + vh);
        if (xMax <= xMin || yMax <= yMin) return;
        sceGxmSetViewport(g_gxm.ctx, vx + vw * 0.5f, vw * 0.5f, vy + vh * 0.5f, -vh * 0.5f, z_off, z_scl);
        if (xMin == 0 && yMin == 0 && xMax >= g_gxm.cur_w && yMax >= g_gxm.cur_h)
            sceGxmSetRegionClip(g_gxm.ctx, SCE_GXM_REGION_CLIP_NONE, 0, 0, g_gxm.cur_w - 1u, g_gxm.cur_h - 1u);
        else
            sceGxmSetRegionClip(g_gxm.ctx, SCE_GXM_REGION_CLIP_OUTSIDE, xMin, yMin, xMax - 1u, yMax - 1u);
        g_sc_vx = vx; g_sc_vy = vy; g_sc_vw = vw; g_sc_vh = vh; g_sc_z0 = z_off; g_sc_z1 = z_scl;
        g_sc_vp_valid = 1;
    }

    // Cull, depth, stencil (state-cached per scene)
    int cull = (int)(d->rs[22] == 2 ? SCE_GXM_CULL_CW : d->rs[22] == 3 ? SCE_GXM_CULL_CCW : SCE_GXM_CULL_NONE);
    if (cull != g_sc_cull) {
        sceGxmSetCullMode(g_gxm.ctx, (SceGxmCullMode)cull);
        g_sc_cull = cull;
    }
    int zfunc = (int)((d->rs[7] && g_gxm.cur_ds_has_depth) ? map_cmp_func(d->rs[23]) : SCE_GXM_DEPTH_FUNC_ALWAYS);
    if (zfunc != g_sc_zfunc) {
        sceGxmSetFrontDepthFunc(g_gxm.ctx, (SceGxmDepthFunc)zfunc);
        sceGxmSetBackDepthFunc(g_gxm.ctx, (SceGxmDepthFunc)zfunc);
        g_sc_zfunc = zfunc;
    }
    int zwrite = (int)((d->rs[7] && d->rs[14] && g_gxm.cur_ds_has_depth) ? SCE_GXM_DEPTH_WRITE_ENABLED : SCE_GXM_DEPTH_WRITE_DISABLED);
    if (zwrite != g_sc_zwrite) {
        sceGxmSetFrontDepthWriteEnable(g_gxm.ctx, (SceGxmDepthWriteMode)zwrite);
        sceGxmSetBackDepthWriteEnable(g_gxm.ctx, (SceGxmDepthWriteMode)zwrite);
        g_sc_zwrite = zwrite;
    }
    if (d->rs[52]) {
        sceGxmSetFrontStencilFunc(g_gxm.ctx, map_stencil_func(d->rs[56]),
            map_stencil_op(d->rs[53]), map_stencil_op(d->rs[54]), map_stencil_op(d->rs[55]),
            (uint8_t)(d->rs[58] & 0xffu), (uint8_t)(d->rs[59] & 0xffu));
        sceGxmSetFrontStencilRef(g_gxm.ctx, (uint8_t)(d->rs[57] & 0xffu));
        g_sc_sten_off = 0;
    } else if (!g_sc_sten_off) {
        sceGxmSetFrontStencilFunc(g_gxm.ctx, SCE_GXM_STENCIL_FUNC_ALWAYS,
            SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
        g_sc_sten_off = 1;
    }

    if (gvp != g_sc_vp) { sceGxmSetVertexProgram(g_gxm.ctx, gvp); g_sc_vp = gvp; }
    if (gfp != g_sc_fp) { sceGxmSetFragmentProgram(g_gxm.ctx, gfp); g_sc_fp = gfp; }

    // Bind static VBO directly (zero memcpy!) or copy dynamic/UP vertices into scratch ring
    const uint8_t *dbg_v0 = NULL;
    uint32_t ui_scr = d->sh3_ui_screen;
    int ui_wide_check = is_rhw && vcount <= 32u && d->rt && d->rt->w == d->bb_w && d->rt->h == d->bb_h &&
        (ui_scr == 1u || ui_scr == 14u || ui_scr == 6u);
    for (uint8_t si = 0; si < layout.nstreams; si++) {
        uint8_t ds = stream_map[si];
        uint32_t stride = layout.streams[si].stride;
        if (!(si == 0 && ui_wide_check) && !up_data && !(inl && inl[ds]) && d->stream[ds].vb && !d->stream[ds].vb->dyn) {
            GxmBufObj *bo = gxm_vb_sync(d->stream[ds].vb);
            if (bo && bo->data && ((size_t)vbase + vcount) * stride <= bo->size) {
                const uint8_t *ptr = (const uint8_t *)bo->data + (size_t)vbase * stride;
                if (si == 0) dbg_v0 = ptr;
                sceGxmSetVertexStream(g_gxm.ctx, si, ptr);
                continue;
            }
        }
        size_t bytes = (size_t)vcount * stride;
        const uint8_t *src = NULL;
        if (up_data && ds == 0) {
            src = up_data + (size_t)vbase * stride;
        } else if (inl && inl[ds]) {
            src = inl[ds] + (size_t)vbase * stride;
        } else if (d->stream[ds].vb && d->stream[ds].vb->mem) {
            src = g_mem + d->stream[ds].vb->mem + (size_t)vbase * stride;
        }
        if (!src) return;
        if (si == 0) dbg_v0 = src;
        void *dst = gxm_scratch_alloc(bytes, 16);
        memcpy(dst, src, bytes);
        if (si == 0 && ui_wide_check && stride >= 16u) {
            float xy[128];
            uint8_t *dv = (uint8_t *)dst;
            for (uint32_t vi = 0; vi < vcount; vi++) {
                memcpy(&xy[2u * vi], dv + (size_t)vi * stride, 8u);
            }
            int changed = 0;
            float rw_f = (float)d->bb_w, rh_f = (float)d->bb_h;
            if ((ui_scr == 1u || ui_scr == 14u) && vcount == 4u && g_diag_ui_background_fill) {
                changed = diag_wide_background_fill(ui_scr, rw_f, rh_f, xy);
            } else if (ui_scr == 6u && g_diag_inventory_wide && vcount <= 32u) {
                changed = diag_wide_inventory_layout(rw_f, rh_f, vcount, xy, d->tex[0] != NULL);
            }
            if (changed) {
                for (uint32_t vi = 0; vi < vcount; vi++) {
                    memcpy(dv + (size_t)vi * stride, &xy[2u * vi], 8u);
                }
            }
        }
        g_stat_scr_b += bytes;
        sceGxmSetVertexStream(g_gxm.ctx, si, dst);
    }

    // Vertex uniforms (use cached parameter capacities)
    void *vub = NULL;
    sceGxmReserveVertexDefaultUniformBuffer(g_gxm.ctx, &vub);
    if (vub) {
        if (vp->p_c && vp->p_c_maxf) {
            unsigned want_f = (unsigned)(((vs_obj && vs_obj->nc > 0 && vs_obj->nc <= MAX_VSC) ? vs_obj->nc : MAX_VSC) * 4);
            if (want_f > vp->p_c_maxf) want_f = vp->p_c_maxf;
            sceGxmSetUniformDataF(vub, vp->p_c, 0, want_f, &d->vsc[0][0]);
            g_stat_vub_b += (uint64_t)want_f * 4u;
        }
        if (vp->p_uflip) {
            float fl[4] = { 1.0f, 0.0f, 0.0f, 0.0f };
            sceGxmSetUniformDataF(vub, vp->p_uflip, 0, 4, fl);
        }
        if (vp->p_mvp && vp->p_mvp_maxf) {
            float wv[16], wvp[16], wvp_t[16];
            mat4_mul(wv, d->world, d->view);
            mat4_mul(wvp, wv, d->proj);
            mat4_transpose(wvp_t, wvp);
            sceGxmSetUniformDataF(vub, vp->p_mvp, 0, vp->p_mvp_maxf < 16u ? vp->p_mvp_maxf : 16u, wvp_t);
        }
        if (vp->p_vp) {
            float vp4[4] = { (float)d->vp.x, (float)d->vp.y, (float)(d->vp.w ? d->vp.w : d->bb_w), (float)(d->vp.h ? d->vp.h : d->bb_h) };
            sceGxmSetUniformDataF(vub, vp->p_vp, 0, 4, vp4);
        }
        if (vp->p_fogp) {
            float fstart = rt_f32(d->rs[36]), fend = rt_f32(d->rs[37]);
            float fp4[4] = { fstart, fend, d->rs[28] ? 1.0f : 0.0f, 0.0f };
            sceGxmSetUniformDataF(vub, vp->p_fogp, 0, 4, fp4);
        }
    }

    // Fragment uniforms & textures
    void *fub = NULL;
    sceGxmReserveFragmentDefaultUniformBuffer(g_gxm.ctx, &fub);
    if (fub) {
        if (fp->p_pc && fp->p_pc_maxf) {
            sceGxmSetUniformDataF(fub, fp->p_pc, 0, fp->p_pc_maxf < 32u ? fp->p_pc_maxf : 32u, &d->psc[0][0]);
        }
        if (fp->p_tf) {
            uint32_t tf = d->rs[60];
            float tf4[4] = { ((tf>>16)&255)/255.0f, ((tf>>8)&255)/255.0f, (tf&255)/255.0f, ((tf>>24)&255)/255.0f };
            sceGxmSetUniformDataF(fub, fp->p_tf, 0, 4, tf4);
        }
        if (fp->p_fogc) {
            uint32_t fc = d->rs[34];
            float fc4[4] = { ((fc>>16)&255)/255.0f, ((fc>>8)&255)/255.0f, (fc&255)/255.0f, ((fc>>24)&255)/255.0f };
            sceGxmSetUniformDataF(fub, fp->p_fogc, 0, 4, fc4);
        }
        if (fp->p_aref) {
            float aref = (float)(d->rs[24] & 0xffu) / 255.0f;
            sceGxmSetUniformDataF(fub, fp->p_aref, 0, 1, &aref);
        }
    }

    for (int s = 0; s < 4; s++) {
        int u = fp->tex_unit[s];
        if (u < 0 || u >= 4) continue;
        const SceGxmTexture *t = bound_tex[s] ? bound_tex[s] : gxm_white_tex();
        sceGxmSetFragmentTexture(g_gxm.ctx, (unsigned)u, t);
    }

    if (d->rs[27] && d->rs[19] == 5 && d->rs[20] == 2) g_stat_add++;
    sceGxmDraw(g_gxm.ctx, gprim, gxm_ifmt, gxm_idx, idx_count);
    g_stat_draw_us += sceKernelGetProcessTimeWide() - _t0;
}

// ---------- Surface-to-surface GPU copy (CopyRects) ----------
void gfx_copy_gl(Surface *src, Surface *dst, uint32_t n, const int32_t *rects, const int32_t *points) {
    gfx_fx_flush();
    if (!src || !dst) return;
    GxmTexObj *st = src->tex ? gxm_tex_get(tex_gl(src->tex)) : ensure_rt_tex(src);
    GxmTexObj *dt = ensure_rt_tex(dst);
    if (!st || !st->data || !dt || !dt->data) return;
    if (dst->tex) __atomic_store_n(&dst->tex->dirty, 0u, __ATOMIC_RELEASE);

    GxmProg *vs = gxm_prog_blit_vs();
    GxmProg *fs = gxm_prog_blit_fs();
    GxmBlendKey bk = { 0xfu, 0, 2, 1, 1 };
    SceGxmVertexProgram   *gvp = gxm_shader_patch_vs(vs, &g_blit_layout);
    SceGxmFragmentProgram *gfp = gxm_shader_patch_fs(fs, vs, &bk);
    if (!gvp || !gfp) return;

    SceGxmRenderTarget *grt = gxm_core_get_rt(dt->w, dt->h);
    gxm_core_begin_scene(grt, &dt->surf, NULL, dt->w, dt->h, 0, 0);

    sceGxmSetViewport(g_gxm.ctx, (float)dt->w * 0.5f, (float)dt->w * 0.5f, (float)dt->h * 0.5f, -(float)dt->h * 0.5f, 0.5f, 0.5f);
    sceGxmSetRegionClip(g_gxm.ctx, SCE_GXM_REGION_CLIP_NONE, 0, 0, dt->w - 1u, dt->h - 1u);
    sceGxmSetCullMode(g_gxm.ctx, SCE_GXM_CULL_NONE);
    sceGxmSetFrontDepthFunc(g_gxm.ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
    sceGxmSetFrontDepthWriteEnable(g_gxm.ctx, SCE_GXM_DEPTH_WRITE_DISABLED);
    sceGxmSetFrontStencilFunc(g_gxm.ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
    sceGxmSetVertexProgram(g_gxm.ctx, gvp);
    sceGxmSetFragmentProgram(g_gxm.ctx, gfp);
    if (fs->tex_unit[0] >= 0) sceGxmSetFragmentTexture(g_gxm.ctx, (unsigned)fs->tex_unit[0], &st->tex);

    uint32_t count = n ? n : 1u;
    for (uint32_t i = 0; i < count; i++) {
        float u0 = 0.0f, v0 = 0.0f, u1 = 1.0f, v1 = 1.0f;
        float x0 = -1.0f, y0 = 1.0f, x1 = 1.0f, y1 = -1.0f;
        if (n && rects) {
            float sx0 = (float)rects[4*i+0], sy0 = (float)rects[4*i+1];
            float sx1 = (float)rects[4*i+2], sy1 = (float)rects[4*i+3];
            u0 = sx0 / (float)src->w; v0 = sy0 / (float)src->h;
            u1 = sx1 / (float)src->w; v1 = sy1 / (float)src->h;
            float dx0 = points ? (float)points[2*i+0] : sx0;
            float dy0 = points ? (float)points[2*i+1] : sy0;
            float dx1 = dx0 + (sx1 - sx0), dy1 = dy0 + (sy1 - sy0);
            x0 = (dx0 / (float)dst->w) * 2.0f - 1.0f;
            x1 = (dx1 / (float)dst->w) * 2.0f - 1.0f;
            y0 = 1.0f - (dy0 / (float)dst->h) * 2.0f;
            y1 = 1.0f - (dy1 / (float)dst->h) * 2.0f;
        }
        float *q = (float *)gxm_scratch_alloc(16u * sizeof(float), 16);
        q[ 0]=x0; q[ 1]=y0; q[ 2]=u0; q[ 3]=v0;
        q[ 4]=x1; q[ 5]=y0; q[ 6]=u1; q[ 7]=v0;
        q[ 8]=x0; q[ 9]=y1; q[10]=u0; q[11]=v1;
        q[12]=x1; q[13]=y1; q[14]=u1; q[15]=v1;
        sceGxmSetVertexStream(g_gxm.ctx, 0, q);
        sceGxmDraw(g_gxm.ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U16, g_quad_idx, 6);
    }
    gxm_core_end_scene();
    g_sc_gen = 0;
}

// ---------- Present (672x384 -> 960x544 hardware linear upscale + gamma) ----------
void gfx_present(Device *d) {
    SceUInt64 _pt0 = sceKernelGetProcessTimeWide();
    gfx_fx_flush();
    gxm_core_power_gate();
    g_pframe++;
    g_stat_frames++;

    static uint32_t last_ms;
    uint32_t now = SDL_GetTicks();
    if (!last_ms) last_ms = now;
    if (getenv("SH4_STATS") && now - last_ms >= 2000u) {
        extern uint64_t diag_gxm_take_pace_ns(void);
        double sec = (double)(now - last_ms) / 1000.0;
        unsigned f = g_stat_frames ? g_stat_frames : 1u;
        double frame_ms = (sec * 1000.0) / f;
        double pace_ms = (double)diag_gxm_take_pace_ns() / (1e6 * f);
        double work_ms = frame_ms > pace_ms ? (frame_ms - pace_ms) : 0.0;
        rt_log("[gxm-stats] %.1f fps | draws=%u add=%u fx=%u scenes=%u clears=%u | work=%.1fms pace=%.1fms draw=%.1fms pres=%.1fms vub=%uKB scr=%uKB | %ux%u->960x544\n",
               g_stat_frames / sec, g_stat_draws / f, g_stat_add / f, g_stat_fx / f, g_stat_scenes / f, g_stat_clears / f,
               work_ms, pace_ms, (double)g_stat_draw_us / (1000.0 * f), (double)g_stat_pres_us / (1000.0 * f),
               (unsigned)(g_stat_vub_b / (1024u * f)), (unsigned)(g_stat_scr_b / (1024u * f)), d->bb_w, d->bb_h);
        g_stat_frames = g_stat_draws = g_stat_add = g_stat_fx = g_stat_clears = g_stat_scenes = 0;
        g_stat_draw_us = g_stat_pres_us = g_stat_vub_b = g_stat_scr_b = 0;
        last_ms = now;
    }

    Surface *display = d->ui_display ? d->ui_display : d->backbuffer;
    GxmTexObj *src = ensure_rt_tex(display);
    if (!src || !src->data) { gxm_core_swap(); return; }

    // Gamma check & shader patch BEFORE opening display scene
    float go[4] = {0}, gs[4] = {0}, ge[4] = {0};
    int gid = 1;
    for (int k = 0; k < 3; k++) {
        const uint16_t *r = d->gamma[k];
        go[k] = r[0] / 65535.0f;
        gs[k] = (r[255] - r[0]) / 65535.0f;
        float m = gs[k] > 0.001f ? (r[128] / 65535.0f - go[k]) / gs[k] : 0.5f;
        ge[k] = m > 0.001f && m < 0.999f ? logf(m) / logf(128.0f / 255.0f) : 1.0f;
        if (fabsf(go[k]) > 0.004f || fabsf(gs[k] - 1.0f) > 0.004f || fabsf(ge[k] - 1.0f) > 0.01f) gid = 0;
    }

    GxmProg *vs = gxm_prog_blit_vs();
    GxmProg *fs = gid ? gxm_prog_blit_fs() : gxm_prog_gamma_fs();
    GxmBlendKey bk = { 0xfu, 0, 2, 1, 1 };
    SceGxmVertexProgram   *gvp = gxm_shader_patch_vs(vs, &g_blit_layout);
    SceGxmFragmentProgram *gfp = gxm_shader_patch_fs(fs, vs, &bk);

    gxm_core_begin_display_scene();
    if (gvp && gfp) {
        sceGxmSetViewport(g_gxm.ctx, GXM_DISPLAY_WIDTH * 0.5f, GXM_DISPLAY_WIDTH * 0.5f,
                          GXM_DISPLAY_HEIGHT * 0.5f, -(float)GXM_DISPLAY_HEIGHT * 0.5f, 0.5f, 0.5f);
        sceGxmSetRegionClip(g_gxm.ctx, SCE_GXM_REGION_CLIP_NONE, 0, 0, GXM_DISPLAY_WIDTH - 1u, GXM_DISPLAY_HEIGHT - 1u);
        sceGxmSetCullMode(g_gxm.ctx, SCE_GXM_CULL_NONE);
        sceGxmSetFrontDepthFunc(g_gxm.ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
        sceGxmSetFrontDepthWriteEnable(g_gxm.ctx, SCE_GXM_DEPTH_WRITE_DISABLED);
        sceGxmSetFrontStencilFunc(g_gxm.ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
        sceGxmSetVertexProgram(g_gxm.ctx, gvp);
        sceGxmSetFragmentProgram(g_gxm.ctx, gfp);
        if (!gid) {
            void *fub = NULL;
            sceGxmReserveFragmentDefaultUniformBuffer(g_gxm.ctx, &fub);
            if (fub) {
                if (fs->p_gamma_go) sceGxmSetUniformDataF(fub, fs->p_gamma_go, 0, 4, go);
                if (fs->p_gamma_gs) sceGxmSetUniformDataF(fub, fs->p_gamma_gs, 0, 4, gs);
                if (fs->p_gamma_ge) sceGxmSetUniformDataF(fub, fs->p_gamma_ge, 0, 4, ge);
            }
        }
        sceGxmTextureSetMinFilter(&src->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
        sceGxmTextureSetMagFilter(&src->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
        if (fs->tex_unit[0] >= 0) sceGxmSetFragmentTexture(g_gxm.ctx, (unsigned)fs->tex_unit[0], &src->tex);

        float *q = (float *)gxm_scratch_alloc(16u * sizeof(float), 16);
        q[ 0]=-1.0f; q[ 1]= 1.0f; q[ 2]=0.0f; q[ 3]=0.0f;
        q[ 4]= 1.0f; q[ 5]= 1.0f; q[ 6]=1.0f; q[ 7]=0.0f;
        q[ 8]=-1.0f; q[ 9]=-1.0f; q[10]=0.0f; q[11]=1.0f;
        q[12]= 1.0f; q[13]=-1.0f; q[14]=1.0f; q[15]=1.0f;
        sceGxmSetVertexStream(g_gxm.ctx, 0, q);
        sceGxmDraw(g_gxm.ctx, SCE_GXM_PRIMITIVE_TRIANGLES, SCE_GXM_INDEX_FORMAT_U16, g_quad_idx, 6);
    }

    extern void plat_gl_swap(void);
    plat_gl_swap();
    g_stat_pres_us += sceKernelGetProcessTimeWide() - _pt0;
}

#endif // SH3_GXM_BACKEND
