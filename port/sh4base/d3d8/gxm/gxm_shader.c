// Direct D3D8 -> Cg shader compiler (vitaShaRK / SceShaccCg), on-disk GXP cache,
// and SceGxmShaderPatcher vertex/fragment program caches.
#ifdef SH3_GXM_BACKEND
#include "gxm_internal.h"
#include <psp2/io/stat.h>
#include <stdlib.h>
#include <malloc.h>
#include <string.h>
#include <stdio.h>
#include <stdarg.h>

#define GXM_VPK_PACK_PATH "app0:gxmcache.bin"
#define GXM_CACHE_DIR     "ux0:data/sh3/cache/gxm"
#define GXM_MAX_PROGS 1024
#define GXM_PROG_HASH 2048  // power of 2
#define GXM_VP_HASH   4096  // power of 2
#define GXM_FP_HASH   4096  // power of 2

static GxmProg g_progs[GXM_MAX_PROGS];
static int     g_progs_n;
static int16_t g_prog_ht[GXM_PROG_HASH]; // 1-based index into g_progs, 0 = empty

typedef struct { uint64_t key; SceGxmVertexProgram *prog; } VpEntry;
typedef struct { uint64_t key; SceGxmFragmentProgram *prog; } FpEntry;
static VpEntry g_vp_ht[GXM_VP_HASH];
static FpEntry g_fp_ht[GXM_FP_HASH];

static inline GxmProg *prog_ht_find(uint64_t key) {
    uint32_t m = GXM_PROG_HASH - 1u;
    uint32_t i = (uint32_t)(key ^ (key >> 32)) & m;
    for (;;) {
        int16_t idx = g_prog_ht[i];
        if (!idx) return NULL;
        if (g_progs[idx - 1].key == key) return &g_progs[idx - 1];
        i = (i + 1u) & m;
    }
}
static inline void prog_ht_insert(uint64_t key, int idx0) {
    uint32_t m = GXM_PROG_HASH - 1u;
    uint32_t i = (uint32_t)(key ^ (key >> 32)) & m;
    while (g_prog_ht[i]) i = (i + 1u) & m;
    g_prog_ht[i] = (int16_t)(idx0 + 1);
}

static GxmProg *g_blit_vs, *g_blit_fs, *g_gamma_fs, *g_clear_vs, *g_clear_fs;

// Simple growable string builder
typedef struct { char *s; size_t n, cap; } CgStr;
static void cg_sp(CgStr *b, const char *fmt, ...) {
    va_list ap;
    for (;;) {
        va_start(ap, fmt);
        int k = vsnprintf(b->s ? b->s + b->n : NULL, b->s ? b->cap - b->n : 0, fmt, ap);
        va_end(ap);
        if (b->s && b->n + (size_t)k < b->cap) { b->n += (size_t)k; return; }
        b->cap = (b->cap + (size_t)k + 1) * 2;
        b->s = (char *)realloc(b->s, b->cap);
    }
}

static void shark_log_cb(const char *msg, shark_log_level level, int line) {
    if (level == SHARK_LOG_ERROR) rt_log("[gxm-cg] err line %d: %s\n", line, msg);
}

static void cache_mkdirs(void) {
    sceIoMkdir("ux0:data/sh3", 0777);
    sceIoMkdir("ux0:data/sh3/cache", 0777);
    sceIoMkdir(GXM_CACHE_DIR, 0777);
}

typedef struct { uint64_t hash; uint32_t off; uint32_t size; } GxmPackEnt;
static FILE       *g_pack_fp;
static GxmPackEnt *g_pack_toc;
static size_t      g_pack_sz;
static uint32_t    g_pack_n;

static void cache_load_pack(void) {
    FILE *f = fopen(GXM_VPK_PACK_PATH, "rb");
    if (!f) return;
    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (sz < 16 || sz > 64 * 1024 * 1024) { fclose(f); return; }
    uint8_t hdr[16];
    if (fread(hdr, 1, 16, f) != 16 || memcmp(hdr, "GXMC1\0\0\0", 8) != 0) {
        fclose(f); return;
    }
    uint32_t n = *(const uint32_t *)(hdr + 8);
    size_t toc_sz = (size_t)n * sizeof(GxmPackEnt);
    if (16u + toc_sz > (size_t)sz) { fclose(f); return; }
    GxmPackEnt *toc = (GxmPackEnt *)malloc(toc_sz ? toc_sz : 1);
    if (!toc) { fclose(f); return; }
    if (toc_sz && fread(toc, 1, toc_sz, f) != toc_sz) { free(toc); fclose(f); return; }
    g_pack_fp  = f;
    g_pack_toc = toc;
    g_pack_sz  = (size_t)sz;
    g_pack_n   = n;
    rt_log("[gxm-cg] indexed VPK shader pack: %u precompiled GXP shaders (%u KB on disk, %u KB TOC)\n",
           n, (unsigned)(sz >> 10), (unsigned)((toc_sz + 1023u) >> 10));
}

static int g_shark_ready;
static void ensure_shark_init(void) {
    if (g_shark_ready) return;
    if (shark_init("ur0:data/libshacccg.suprx") < 0) {
        if (shark_init("vs0:sys/external/libshacccg.suprx") < 0)
            rt_fatal("[gxm] vitaShaRK init failed (ur0:data/libshacccg.suprx missing)");
    }
    shark_set_warnings_level(SHARK_WARN_SILENT);
    shark_install_log_cb(shark_log_cb);
    g_shark_ready = 1;
}

static SceGxmProgram *cache_load_file(const char *path) {
    FILE *f = fopen(path, "rb");
    if (!f) return NULL;
    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (sz <= 0 || sz > 512 * 1024) { fclose(f); return NULL; }
    void *buf = memalign(16, (size_t)sz);
    if (!buf) { fclose(f); return NULL; }
    if (fread(buf, 1, (size_t)sz, f) != (size_t)sz) { free(buf); fclose(f); return NULL; }
    fclose(f);
    return (SceGxmProgram *)buf;
}

static SceGxmProgram *cache_load_gxp(uint64_t hash, int *from_vpk) {
    // 1) Binary search of VPK shader pack TOC (app0:gxmcache.bin), read single GXP on demand
    if (g_pack_fp && g_pack_toc && g_pack_n) {
        uint32_t lo = 0, hi = g_pack_n;
        while (lo < hi) {
            uint32_t mid = lo + ((hi - lo) >> 1);
            if (g_pack_toc[mid].hash < hash) lo = mid + 1u;
            else hi = mid;
        }
        if (lo < g_pack_n && g_pack_toc[lo].hash == hash &&
            (size_t)g_pack_toc[lo].off + g_pack_toc[lo].size <= g_pack_sz) {
            void *copy = memalign(16, g_pack_toc[lo].size);
            if (copy) {
                fseek(g_pack_fp, (long)g_pack_toc[lo].off, SEEK_SET);
                if (fread(copy, 1, g_pack_toc[lo].size, g_pack_fp) == g_pack_toc[lo].size) {
                    if (from_vpk) *from_vpk = 1;
                    return (SceGxmProgram *)copy;
                }
                free(copy);
            }
        }
    }
    // 2) Writable per-console cache on ux0:data/sh3/cache/gxm/
    char path[128];
    snprintf(path, sizeof path, "%s/%016llx.gxp", GXM_CACHE_DIR, (unsigned long long)hash);
    if (from_vpk) *from_vpk = 0;
    return cache_load_file(path);
}

static void cache_save_gxp(uint64_t hash, const void *buf, uint32_t sz) {
    char tmp[144], path[128];
    snprintf(path, sizeof path, "%s/%016llx.gxp", GXM_CACHE_DIR, (unsigned long long)hash);
    snprintf(tmp, sizeof tmp, "%s/%016llx.tmp", GXM_CACHE_DIR, (unsigned long long)hash);
    FILE *f = fopen(tmp, "wb");
    if (!f) return;
    if (fwrite(buf, 1, sz, f) == sz) { fclose(f); rename(tmp, path); }
    else { fclose(f); remove(tmp); }
}

static void populate_params(GxmProg *gp) {
    const SceGxmProgram *p = gp->prog;
    gp->p_c         = sceGxmProgramFindParameterByName(p, "c");
    gp->p_mvp       = sceGxmProgramFindParameterByName(p, "uMVP");
    gp->p_vp        = sceGxmProgramFindParameterByName(p, "uVP");
    gp->p_pc        = sceGxmProgramFindParameterByName(p, "pc");
    gp->p_tf        = sceGxmProgramFindParameterByName(p, "uTF");
    gp->p_fogc      = sceGxmProgramFindParameterByName(p, "uFogC");
    gp->p_fogp      = sceGxmProgramFindParameterByName(p, "uFogP");
    gp->p_aref      = sceGxmProgramFindParameterByName(p, "uARef");
    gp->p_gamma_go  = sceGxmProgramFindParameterByName(p, "go");
    gp->p_gamma_gs  = sceGxmProgramFindParameterByName(p, "gs");
    gp->p_gamma_ge  = sceGxmProgramFindParameterByName(p, "ge");
    gp->p_clear_col = sceGxmProgramFindParameterByName(p, "uClearCol");
    gp->p_clear_z   = sceGxmProgramFindParameterByName(p, "uClearZ");
    gp->p_uflip     = sceGxmProgramFindParameterByName(p, "uFlip");
    gp->p_c_maxf    = gp->p_c   ? (uint16_t)(sceGxmProgramParameterGetArraySize(gp->p_c)   * sceGxmProgramParameterGetComponentCount(gp->p_c))   : 0;
    gp->p_pc_maxf   = gp->p_pc  ? (uint16_t)(sceGxmProgramParameterGetArraySize(gp->p_pc)  * sceGxmProgramParameterGetComponentCount(gp->p_pc))  : 0;
    gp->p_mvp_maxf  = gp->p_mvp ? (uint16_t)(sceGxmProgramParameterGetArraySize(gp->p_mvp) * sceGxmProgramParameterGetComponentCount(gp->p_mvp)) : 0;
    for (int i = 0; i < 4; i++) {
        char nm[8];
        snprintf(nm, sizeof nm, "uS%d", i);
        const SceGxmProgramParameter *sp = sceGxmProgramFindParameterByName(p, nm);
        gp->tex_unit[i] = sp ? (int)sceGxmProgramParameterGetResourceIndex(sp) : -1;
    }
    for (int i = 0; i < 16; i++) {
        char nm[8];
        snprintf(nm, sizeof nm, "aV%d", i);
        const SceGxmProgramParameter *ap = sceGxmProgramFindParameterByName(p, nm);
        if (!ap) {
            snprintf(nm, sizeof nm, "_aV%d", i);
            ap = sceGxmProgramFindParameterByName(p, nm);
        }
        gp->attr_res[i] = ap ? (int16_t)sceGxmProgramParameterGetResourceIndex(ap) : -1;
    }
}

GxmProg *gxm_shader_compile_cg(const char *cg_src, shark_type type, uint64_t key) {
    GxmProg *hit = prog_ht_find(key);
    if (hit) return hit;
    if (g_progs_n >= GXM_MAX_PROGS) rt_fatal("[gxm] program cache full (%d)", GXM_MAX_PROGS);

    // Use fastprecision (fp16) for simple FFP fragment shaders, full fp32 for D3D8 pixel shaders (flashlight/lighting math) & VS
    int fp_fast = (type == SHARK_FRAGMENT_SHADER) && ((key >> 60) != 0x3ull);
    uint64_t src_hash = gxm_fnv1a(cg_src, strlen(cg_src),
        0xcbf29ce484222325ull ^ ((uint64_t)type << 16) ^ (fp_fast ? 0x563aull : 0x563bull));
    int from_vpk = 0;
    SceGxmProgram *prog = cache_load_gxp(src_hash, &from_vpk);
    const char *src_tag = prog ? (from_vpk ? "vpk" : "ux0") : "jit";
    if (!prog) {
        ensure_shark_init();
        uint32_t sz = (uint32_t)strlen(cg_src);
        // Full float32 & int32 precision for VS (bone indexing & world coords); fastprecision for FP (SGX543 166 MHz speedup)
        SceGxmProgram *compiled = shark_compile_shader_extended(
            cg_src, &sz, type, SHARK_OPT_FAST, SHARK_ENABLE,
            fp_fast ? SHARK_ENABLE : SHARK_DISABLE, SHARK_DISABLE);
        if (!compiled) {
            rt_log("[gxm-cg] compile FAILED (type=%d key=%016llx)\n%s\n", (int)type, (unsigned long long)key, cg_src);
            shark_clear_output();
            return NULL;
        }
        void *copy = memalign(16, sz);
        if (!copy) { shark_clear_output(); return NULL; }
        memcpy(copy, compiled, sz);
        shark_clear_output();
        cache_save_gxp(src_hash, copy, sz);
        prog = (SceGxmProgram *)copy;
    }

    SceGxmShaderPatcherId id = NULL;
    int r = sceGxmShaderPatcherRegisterProgram(g_gxm.patcher, prog, &id);
    if (r < 0) {
        rt_log("[gxm-cg] RegisterProgram failed %08x\n", (unsigned)r);
        free(prog);
        return NULL;
    }

    int idx0 = g_progs_n++;
    GxmProg *gp = &g_progs[idx0];
    memset(gp, 0, sizeof *gp);
    gp->prog = prog;
    gp->id = id;
    gp->key = key;
    populate_params(gp);
    prog_ht_insert(key, idx0);
    if (g_progs_n <= 20) {
        rt_log("[gxm-cg] prog #%d type=%d src=%s key=%016llx tex=%d,%d,%d,%d\n",
               g_progs_n, (int)type, src_tag, (unsigned long long)key,
               gp->tex_unit[0], gp->tex_unit[1], gp->tex_unit[2], gp->tex_unit[3]);
    }
    return gp;
}

// ---------- Patcher caches (O(1) open-addressing hash tables) ----------
SceGxmVertexProgram *gxm_shader_patch_vs(GxmProg *vp, const GxmVertexLayout *layout) {
    if (!vp || !layout) return NULL;
    uint64_t h = gxm_fnv1a(&vp->id, sizeof vp->id, 0xcbf29ce484222325ull);
    h = gxm_fnv1a(&layout->nattrs, 2, h);
    h = gxm_fnv1a(layout->attrs, layout->nattrs * sizeof(SceGxmVertexAttribute), h);
    h = gxm_fnv1a(layout->streams, layout->nstreams * sizeof(SceGxmVertexStream), h);
    if (!h) h = 1;
    uint32_t m = GXM_VP_HASH - 1u;
    uint32_t i = (uint32_t)(h ^ (h >> 32)) & m;
    for (;;) {
        if (!g_vp_ht[i].prog) break;
        if (g_vp_ht[i].key == h) return g_vp_ht[i].prog;
        i = (i + 1u) & m;
    }
    SceGxmVertexProgram *out = NULL;
    int r = sceGxmShaderPatcherCreateVertexProgram(g_gxm.patcher, vp->id,
        layout->attrs, layout->nattrs, layout->streams, layout->nstreams, &out);
    if (r < 0) {
        rt_log("[gxm] CreateVertexProgram failed %08x (nattrs=%u nstreams=%u)\n",
               (unsigned)r, layout->nattrs, layout->nstreams);
        return NULL;
    }
    g_vp_ht[i] = (VpEntry){ h, out };
    return out;
}

static SceGxmBlendFactor map_blend_factor(uint8_t d3d_bf) {
    switch (d3d_bf) {
    case 1: return SCE_GXM_BLEND_FACTOR_ZERO;
    case 2: return SCE_GXM_BLEND_FACTOR_ONE;
    case 3: return SCE_GXM_BLEND_FACTOR_SRC_COLOR;
    case 4: return SCE_GXM_BLEND_FACTOR_ONE_MINUS_SRC_COLOR;
    case 5: return SCE_GXM_BLEND_FACTOR_SRC_ALPHA;
    case 6: return SCE_GXM_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
    case 7: return SCE_GXM_BLEND_FACTOR_DST_ALPHA;
    case 8: return SCE_GXM_BLEND_FACTOR_ONE_MINUS_DST_ALPHA;
    case 9: return SCE_GXM_BLEND_FACTOR_DST_COLOR;
    case 10: return SCE_GXM_BLEND_FACTOR_ONE_MINUS_DST_COLOR;
    case 11: return SCE_GXM_BLEND_FACTOR_SRC_ALPHA_SATURATE;
    default: return SCE_GXM_BLEND_FACTOR_ONE;
    }
}

static SceGxmBlendFunc map_blend_op(uint8_t d3d_op) {
    switch (d3d_op) {
    case 2: return SCE_GXM_BLEND_FUNC_SUBTRACT;
    case 3: return SCE_GXM_BLEND_FUNC_REVERSE_SUBTRACT;
    case 4: return SCE_GXM_BLEND_FUNC_MIN;
    case 5: return SCE_GXM_BLEND_FUNC_MAX;
    default: return SCE_GXM_BLEND_FUNC_ADD;
    }
}

SceGxmFragmentProgram *gxm_shader_patch_fs(GxmProg *fp, GxmProg *vp, const GxmBlendKey *bk) {
    if (!fp || !vp || !bk) return NULL;
    uint64_t h = gxm_fnv1a(&fp->id, sizeof fp->id, 0xcbf29ce484222325ull);
    h = gxm_fnv1a(&vp->id, sizeof vp->id, h);
    h = gxm_fnv1a(bk, sizeof *bk, h);
    if (!h) h = 1;
    uint32_t m = GXM_FP_HASH - 1u;
    uint32_t i = (uint32_t)(h ^ (h >> 32)) & m;
    for (;;) {
        if (!g_fp_ht[i].prog) break;
        if (g_fp_ht[i].key == h) return g_fp_ht[i].prog;
        i = (i + 1u) & m;
    }

    SceGxmBlendInfo bi;
    memset(&bi, 0, sizeof bi);
    uint8_t cm = 0;
    if (bk->color_mask & 1) cm |= SCE_GXM_COLOR_MASK_R;
    if (bk->color_mask & 2) cm |= SCE_GXM_COLOR_MASK_G;
    if (bk->color_mask & 4) cm |= SCE_GXM_COLOR_MASK_B;
    if (bk->color_mask & 8) cm |= SCE_GXM_COLOR_MASK_A;
    bi.colorMask = cm;
    if (bk->blend_en) {
        SceGxmBlendFunc fn = map_blend_op(bk->blend_op);
        SceGxmBlendFactor sf = map_blend_factor(bk->src_factor);
        SceGxmBlendFactor df = map_blend_factor(bk->dst_factor);
        bi.colorFunc = fn;
        bi.alphaFunc = fn;
        bi.colorSrc = sf;
        bi.colorDst = df;
        bi.alphaSrc = sf;
        bi.alphaDst = df;
    } else {
        bi.colorFunc = SCE_GXM_BLEND_FUNC_NONE;
        bi.alphaFunc = SCE_GXM_BLEND_FUNC_NONE;
        bi.colorSrc = SCE_GXM_BLEND_FACTOR_ONE;
        bi.colorDst = SCE_GXM_BLEND_FACTOR_ZERO;
        bi.alphaSrc = SCE_GXM_BLEND_FACTOR_ONE;
        bi.alphaDst = SCE_GXM_BLEND_FACTOR_ZERO;
    }

    SceGxmFragmentProgram *out = NULL;
    int r = sceGxmShaderPatcherCreateFragmentProgram(g_gxm.patcher, fp->id,
        SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4, SCE_GXM_MULTISAMPLE_NONE,
        &bi, vp->prog, &out);
    if (r < 0) {
        rt_log("[gxm] CreateFragmentProgram failed %08x\n", (unsigned)r);
        return NULL;
    }
    g_fp_ht[i] = (FpEntry){ h, out };
    return out;
}

// ---------- Built-in Cg shaders ----------
static const char CG_BLIT_VS[] =
    "void main(\n"
    "  float2 aPos : POSITION,\n"
    "  float2 aUV  : TEXCOORD0,\n"
    "  out float4 oPos : POSITION,\n"
    "  out float2 oUV  : TEXCOORD0)\n"
    "{\n"
    "  oPos = float4(aPos.x, aPos.y, 0.0, 1.0);\n"
    "  oUV = aUV;\n"
    "}\n";

static const char CG_BLIT_FS[] =
    "float4 main(float2 oUV : TEXCOORD0, uniform sampler2D uS0) : COLOR\n"
    "{\n"
    "  return tex2D(uS0, oUV);\n"
    "}\n";

static const char CG_GAMMA_FS[] =
    "float4 main(\n"
    "  float2 oUV : TEXCOORD0,\n"
    "  uniform sampler2D uS0,\n"
    "  uniform float4 go,\n"
    "  uniform float4 gs,\n"
    "  uniform float4 ge) : COLOR\n"
    "{\n"
    "  float4 col = tex2D(uS0, oUV);\n"
    "  float3 rgb = saturate(go.xyz + gs.xyz * pow(max(col.xyz, 0.0001), ge.xyz));\n"
    "  return float4(rgb, col.w);\n"
    "}\n";

static const char CG_CLEAR_VS[] =
    "void main(\n"
    "  float2 aPos : POSITION,\n"
    "  uniform float uClearZ,\n"
    "  out float4 oPos : POSITION)\n"
    "{\n"
    "  oPos = float4(aPos.x, aPos.y, uClearZ * 2.0 - 1.0, 1.0);\n"
    "}\n";

static const char CG_CLEAR_FS[] =
    "float4 main(uniform float4 uClearCol) : COLOR\n"
    "{\n"
    "  return uClearCol;\n"
    "}\n";

void gxm_shader_init(void) {
    cache_mkdirs();
    cache_load_pack();
    g_blit_vs  = gxm_shader_compile_cg(CG_BLIT_VS,  SHARK_VERTEX_SHADER,   0x1001ull);
    g_blit_fs  = gxm_shader_compile_cg(CG_BLIT_FS,  SHARK_FRAGMENT_SHADER, 0x1002ull);
    g_gamma_fs = gxm_shader_compile_cg(CG_GAMMA_FS, SHARK_FRAGMENT_SHADER, 0x1003ull);
    g_clear_vs = gxm_shader_compile_cg(CG_CLEAR_VS, SHARK_VERTEX_SHADER,   0x1004ull);
    g_clear_fs = gxm_shader_compile_cg(CG_CLEAR_FS, SHARK_FRAGMENT_SHADER, 0x1005ull);
    if (!g_blit_vs || !g_blit_fs || !g_gamma_fs || !g_clear_vs || !g_clear_fs)
        rt_fatal("[gxm] built-in Cg shader compilation failed");
}

GxmProg *gxm_prog_blit_vs(void)  { return g_blit_vs; }
GxmProg *gxm_prog_blit_fs(void)  { return g_blit_fs; }
GxmProg *gxm_prog_gamma_fs(void) { return g_gamma_fs; }
GxmProg *gxm_prog_clear_vs(void) { return g_clear_vs; }
GxmProg *gxm_prog_clear_fs(void) { return g_clear_fs; }

// ---------- D3D8 VS (from VShader->glsl) -> Cg ----------
static const char *const AV_SEM[16] = {
    "POSITION", "BLENDWEIGHT", "NORMAL", "COLOR0", "COLOR1", "FOGCOORD", "PSIZE", "BLENDINDICES",
    "TEXCOORD0", "TEXCOORD1", "TEXCOORD2", "TEXCOORD3", "TEXCOORD4", "TEXCOORD5", "TEXCOORD6", "TEXCOORD7"
};

GxmProg *gxm_get_d3d_vs(const VShader *v) {
    if (!v || !v->glsl) return NULL;
    // Extract per-register component count from v->decl (sceGxm does NOT auto-pad w=1.0 for componentCount < 4!)
    uint8_t reg_nc[16];
    for (int i = 0; i < 16; i++) reg_nc[i] = 4;
    for (int k = 0; k < v->ndecl; k++) {
        uint32_t tk = v->decl[k], ty = tk >> 29;
        if (tk == 0xffffffffu) break;
        if (ty == 4) { k += (int)((tk >> 25) & 0xfu) * 4; continue; }
        if (ty != 2 || (tk & (1u << 28))) continue;
        uint32_t reg = tk & 15u;
        uint32_t dt  = (tk >> 16) & 0xfu;
        if (reg < 16u) {
            reg_nc[reg] = (dt == 0) ? 1 : (dt == 1 || dt == 6) ? 2 : (dt == 2) ? 3 : 4;
        }
    }
    uint64_t decl_sig = gxm_fnv1a(reg_nc, sizeof reg_nc, 0x123456789abcdef0ull);
    uint64_t key = 0x2000000000000000ull ^ v->source_hash ^ decl_sig;
    GxmProg *hit = prog_ht_find(key);
    if (hit) return hit;

    // Parse which aV0..aV15 attributes are declared and extract the body before gl_Position
    uint32_t used_v = 0;
    for (int i = 0; i < 16; i++) {
        char needle[24];
        snprintf(needle, sizeof needle, "attribute vec4 aV%d;", i);
        if (strstr(v->glsl, needle)) used_v |= 1u << i;
    }
    const char *mstart = strstr(v->glsl, "void main() {");
    const char *glpos  = mstart ? strstr(mstart, "gl_Position =") : NULL;
    if (!mstart || !glpos) return NULL;
    mstart += strlen("void main() {");

    CgStr b = {0};
    cg_sp(&b,
        "#define vec2 float2\n"
        "#define vec3 float3\n"
        "#define vec4 float4\n"
        "#define mix lerp\n"
        "#define fract frac\n"
        "#define inversesqrt rsqrt\n"
        "float4 lessThan(float4 a, float4 b) { return float4(a.x<b.x, a.y<b.y, a.z<b.z, a.w<b.w); }\n"
        "float4 greaterThanEqual(float4 a, float4 b) { return float4(a.x>=b.x, a.y>=b.y, a.z>=b.z, a.w>=b.w); }\n"
        "float rcp_(float x) { return x == 0.0 ? 1.0e30 : 1.0 / x; }\n"
        "float rsq_(float x) { return x == 0.0 ? 1.0e30 : rsqrt(abs(x)); }\n"
        "void main(\n");
    for (int i = 0; i < 16; i++) {
        if (!(used_v & (1u << i))) continue;
        const char *ct = reg_nc[i] == 1 ? "float" : reg_nc[i] == 2 ? "float2" : reg_nc[i] == 3 ? "float3" : "float4";
        cg_sp(&b, "  %s _aV%d : %s,\n", ct, i, AV_SEM[i]);
    }
    cg_sp(&b,
        "  uniform float4 c[96],\n"
        "  uniform float4 uFlip,\n"
        "  out float4 o_pos : POSITION,\n"
        "  out float4 vD0   : COLOR0,\n"
        "  out float4 vD1   : COLOR1,\n"
        "  out float4 vT0   : TEXCOORD0,\n"
        "  out float4 vT1   : TEXCOORD1,\n"
        "  out float4 vT2   : TEXCOORD2,\n"
        "  out float4 vT3   : TEXCOORD3,\n"
        "  out float  vFog  : FOG)\n{\n");
    for (int i = 0; i < 16; i++) {
        if (!(used_v & (1u << i))) continue;
        if (reg_nc[i] == 1)      cg_sp(&b, "  float4 aV%d = float4(_aV%d, 0.0, 0.0, 1.0);\n", i, i);
        else if (reg_nc[i] == 2) cg_sp(&b, "  float4 aV%d = float4(_aV%d, 0.0, 1.0);\n", i, i);
        else if (reg_nc[i] == 3) cg_sp(&b, "  float4 aV%d = float4(_aV%d, 1.0);\n", i, i);
        else                     cg_sp(&b, "  float4 aV%d = _aV%d;\n", i, i);
    }
    // Copy translated body verbatim (Cg accepts int(floor(...)), float(...), vec4(...), clamp(...), etc.)
    size_t blen = (size_t)(glpos - mstart);
    cg_sp(&b, "%.*s", (int)blen, mstart);
    // SGX543 clips -w <= z <= w; map D3D8 [0, w] -> [-w, +w] (paired with zOffset=0.5, zScale=0.5)
    cg_sp(&b,
        "  o_pos = float4(oPos.x, oPos.y * uFlip.x, oPos.z * 2.0 - oPos.w, oPos.w);\n"
        "  vD0 = saturate(oD0); vD1 = saturate(oD1);\n"
        "  vT0 = oT0; vT1 = oT1; vT2 = oT2; vT3 = oT3;\n"
        "  vFog = saturate(oFog.x);\n}\n");

    GxmProg *gp = gxm_shader_compile_cg(b.s, SHARK_VERTEX_SHADER, key);
    free(b.s);
    return gp;
}

// ---------- D3D8 PS (from PShader->glsl_body) -> Cg ----------
static void emit_alpha_test_and_fog(CgStr *b, int alpha_test, int alpha_func, int fog_on) {
    if (alpha_test && alpha_func >= 1 && alpha_func < 8) {
        cg_sp(b, "  float _a = floor(col.w * 255.0 + 0.5);\n  float _r = floor(uARef * 255.0 + 0.5);\n");
        switch (alpha_func) {
        case 1: cg_sp(b, "  discard;\n"); break;                        // NEVER
        case 2: cg_sp(b, "  if (!(_a <  _r)) discard;\n"); break;       // LESS
        case 3: cg_sp(b, "  if (!(_a == _r)) discard;\n"); break;       // EQUAL
        case 4: cg_sp(b, "  if (!(_a <= _r)) discard;\n"); break;       // LESSEQUAL
        case 5: cg_sp(b, "  if (!(_a >  _r)) discard;\n"); break;       // GREATER
        case 6: cg_sp(b, "  if (!(_a != _r)) discard;\n"); break;       // NOTEQUAL
        case 7: cg_sp(b, "  if (!(_a >= _r)) discard;\n"); break;       // GREATEREQUAL
        default: break;
        }
    }
    if (fog_on) {
        cg_sp(b, "  col.xyz = lerp(uFogC.xyz, col.xyz, saturate(vFog));\n");
    }
}

GxmProg *gxm_get_d3d_ps(const PShader *p, int alpha_test, int alpha_func, int fog_on, uint32_t cube_mask) {
    if (!p || !p->glsl_body) return NULL;
    uint64_t key = 0x3000000000000000ull ^ p->source_hash
                 ^ ((uint64_t)(alpha_test ? alpha_func : 0) << 40)
                 ^ ((uint64_t)(fog_on ? 1 : 0) << 48)
                 ^ ((uint64_t)(cube_mask & 15u) << 52);
    GxmProg *hit = prog_ht_find(key);
    if (hit) return hit;

    CgStr b = {0};
    cg_sp(&b,
        "#define vec2 float2\n"
        "#define vec3 float3\n"
        "#define vec4 float4\n"
        "#define mix lerp\n"
        "#define fract frac\n"
        "float4 greaterThanEqual(float4 a, float4 b) { return float4(a.x>=b.x, a.y>=b.y, a.z>=b.z, a.w>=b.w); }\n"
        "bool3 lessThan(float3 a, float3 b) { return bool3(a.x<b.x, a.y<b.y, a.z<b.z); }\n");
    for (int s = 0; s < 4; s++) {
        if (cube_mask & (1u << s))
            cg_sp(&b, "uniform samplerCUBE uS%d;\nfloat4 tex%d(float4 uv) { return texCUBE(uS%d, uv.xyz); }\n", s, s, s);
        else
            cg_sp(&b, "uniform sampler2D uS%d;\nfloat4 tex%d(float4 uv) { return tex2D(uS%d, uv.xy); }\n", s, s, s);
    }
    cg_sp(&b,
        "float4 main(\n"
        "  float4 vD0  : COLOR0,\n"
        "  float4 vD1  : COLOR1,\n"
        "  float4 vT0  : TEXCOORD0,\n"
        "  float4 vT1  : TEXCOORD1,\n"
        "  float4 vT2  : TEXCOORD2,\n"
        "  float4 vT3  : TEXCOORD3,\n"
        "  float  vFog : FOG,\n"
        "  uniform float4 pc[8],\n"
        "  uniform float4 uFogC,\n"
        "  uniform float  uARef) : COLOR\n{\n"
        "  float4 col = float4(0.0, 0.0, 0.0, 1.0);\n"
        "%s", p->glsl_body);
    emit_alpha_test_and_fog(&b, alpha_test, alpha_func, fog_on);
    cg_sp(&b, "  return col;\n}\n");

    GxmProg *gp = gxm_shader_compile_cg(b.s, SHARK_FRAGMENT_SHADER, key);
    free(b.s);
    return gp;
}

// ---------- Fixed-Function VS (RHW or MVP) -> Cg ----------
GxmProg *gxm_get_ffp_vs(int rhw, int has_col, int has_spec, uint32_t tex_mask) {
    uint64_t key = 0x4000000000000000ull
                 | ((uint64_t)(rhw ? 1 : 0) << 0)
                 | ((uint64_t)(has_col ? 1 : 0) << 1)
                 | ((uint64_t)(has_spec ? 1 : 0) << 2)
                 | ((uint64_t)(tex_mask & 15u) << 4);
    GxmProg *hit = prog_ht_find(key);
    if (hit) return hit;

    CgStr b = {0};
    cg_sp(&b, "void main(\n  %s aV0 : POSITION,\n", rhw ? "float4" : "float3");
    if (has_col)  cg_sp(&b, "  float4 aV5 : COLOR0,\n");
    if (has_spec) cg_sp(&b, "  float4 aV6 : COLOR1,\n");
    for (int t = 0; t < 4; t++) {
        if (tex_mask & (1u << t)) cg_sp(&b, "  float2 aV%d : TEXCOORD%d,\n", 7 + t, t);
    }
    cg_sp(&b,
        "  uniform float4 uMVP[4],\n"
        "  uniform float4 uVP,\n"
        "  uniform float4 uFogP,\n"
        "  out float4 o_pos : POSITION,\n"
        "  out float4 vD0   : COLOR0,\n"
        "  out float4 vD1   : COLOR1,\n"
        "  out float4 vT0   : TEXCOORD0,\n"
        "  out float4 vT1   : TEXCOORD1,\n"
        "  out float4 vT2   : TEXCOORD2,\n"
        "  out float4 vT3   : TEXCOORD3,\n"
        "  out float  vFog  : FOG)\n{\n");
    if (rhw) {
        cg_sp(&b,
            "  float w = aV0.w == 0.0 ? 1.0 : 1.0 / aV0.w;\n"
            "  float x = (aV0.x + 0.5 - uVP.x) / uVP.z * 2.0 - 1.0;\n"
            "  float y = 1.0 - (aV0.y + 0.5 - uVP.y) / uVP.w * 2.0;\n"
            "  o_pos = float4(x, y, saturate(aV0.z) * 2.0 - 1.0, 1.0) * w;\n"
            "  vFog = 1.0;\n");
    } else {
        cg_sp(&b,
            "  float4 p = float4(aV0.xyz, 1.0);\n"
            "  float4 q = float4(dot(p, uMVP[0]), dot(p, uMVP[1]), dot(p, uMVP[2]), dot(p, uMVP[3]));\n"
            "  o_pos = float4(q.x, q.y, q.z * 2.0 - q.w, q.w);\n"
            "  vFog = uFogP.z > 0.5 ? saturate((uFogP.y - q.w) / max(uFogP.y - uFogP.x, 0.0001)) : 1.0;\n");
    }
    cg_sp(&b, "  vD0 = %s;\n", has_col  ? "aV5.zyxw" : "float4(1.0, 1.0, 1.0, 1.0)");
    cg_sp(&b, "  vD1 = %s;\n", has_spec ? "aV6.zyxw" : "float4(0.0, 0.0, 0.0, 0.0)");
    for (int t = 0; t < 4; t++) {
        if (tex_mask & (1u << t)) cg_sp(&b, "  vT%d = float4(aV%d, 0.0, 1.0);\n", t, 7 + t);
        else cg_sp(&b, "  vT%d = float4(0.0, 0.0, 0.0, 1.0);\n", t);
    }
    cg_sp(&b, "}\n");

    GxmProg *gp = gxm_shader_compile_cg(b.s, SHARK_VERTEX_SHADER, key);
    free(b.s);
    return gp;
}

// ---------- Fixed-Function PS (D3DTSS 4-stage combiner + alpha test + fog) -> Cg ----------
static void emit_tss_arg(CgStr *b, uint32_t arg, int stage, int is_alpha) {
    uint32_t sel = arg & 0x0fu;
    int comp = (arg & 0x10u) != 0;
    int arep = (arg & 0x20u) != 0;
    const char *base = "cur";
    switch (sel) {
    case 0: base = "vD0"; break;
    case 1: base = (stage == 0) ? "vD0" : "cur"; break;
    case 2: base = (stage == 0 ? "t0" : stage == 1 ? "t1" : stage == 2 ? "t2" : "t3"); break;
    case 3: base = "uTF"; break;
    case 4: base = "vD1"; break;
    case 5: base = "tmp"; break;
    default: base = "cur"; break;
    }
    if (is_alpha) {
        if (comp) cg_sp(b, "(1.0 - %s.w)", base);
        else cg_sp(b, "%s.w", base);
    } else {
        const char *sw = arep ? ".www" : ".xyz";
        if (comp) cg_sp(b, "(1.0 - %s%s)", base, sw);
        else cg_sp(b, "%s%s", base, sw);
    }
}

GxmProg *gxm_get_ffp_fs(const Device *d, uint32_t tex_mask, uint32_t cube_mask) {
    int alpha_test = d->rs[15] != 0;
    int alpha_func = (int)(d->rs[25] ? d->rs[25] : 8);
    int fog_on     = d->rs[28] != 0;
    int spec_on    = d->rs[29] != 0;

    // Hash the active TSS stages + alpha/fog/spec/cube/tci/resultarg
    uint64_t key = 0x5000000000000000ull;
    uint32_t sig[48];
    int sn = 0;
    sig[sn++] = (uint32_t)(alpha_test ? alpha_func : 0);
    sig[sn++] = (uint32_t)((fog_on ? 1 : 0) | (spec_on ? 2 : 0));
    sig[sn++] = tex_mask & 15u;
    sig[sn++] = cube_mask & 15u;
    sig[sn++] = d->sh3_fadebox;
    int nstages = 0;
    for (int s = 0; s < 4; s++) {
        uint32_t cop = d->tss[s][1];
        if (cop <= 1) break; // D3DTOP_DISABLE
        nstages = s + 1;
        sig[sn++] = cop;
        sig[sn++] = d->tss[s][2]; sig[sn++] = d->tss[s][3];
        sig[sn++] = d->tss[s][4]; sig[sn++] = d->tss[s][5]; sig[sn++] = d->tss[s][6];
        sig[sn++] = (d->tss[s][11] & 3u) | ((d->tss[s][28] & 7u) << 4);
    }
    key ^= gxm_fnv1a(sig, (size_t)sn * sizeof(uint32_t), 0xcbf29ce484222325ull);
    key = (key & 0x0fffffffffffffffull) | 0x5000000000000000ull;

    GxmProg *hit = prog_ht_find(key);
    if (hit) return hit;

    CgStr b = {0};
    for (int s = 0; s < nstages; s++) {
        if (cube_mask & (1u << s)) cg_sp(&b, "uniform samplerCUBE uS%d;\n", s);
        else if (tex_mask & (1u << s)) cg_sp(&b, "uniform sampler2D uS%d;\n", s);
    }
    cg_sp(&b,
        "float4 main(\n"
        "  float4 vD0  : COLOR0,\n"
        "  float4 vD1  : COLOR1,\n"
        "  float4 vT0  : TEXCOORD0,\n"
        "  float4 vT1  : TEXCOORD1,\n"
        "  float4 vT2  : TEXCOORD2,\n"
        "  float4 vT3  : TEXCOORD3,\n"
        "  float  vFog : FOG,\n"
        "  uniform float4 uTF,\n"
        "  uniform float4 uFogC,\n"
        "  uniform float  uARef) : COLOR\n{\n"
        "  float4 cur = vD0;\n"
        "  float4 tmp = float4(0.0, 0.0, 0.0, 0.0);\n");
    for (int s = 0; s < nstages; s++) {
        int tci = (int)(d->tss[s][11] & 3u);
        if (s == 0 && d->sh3_fadebox && (tex_mask & 1u) && !(cube_mask & 1u)) {
            uint32_t fb = d->sh3_fadebox;
            unsigned bw = (fb >> 16) & 0xffffu, bh = (fb >> 2) & 0x3fffu;
            double du = ((fb >> 1) & 1u ? 0.5 : -0.5) / (double)(bw ? bw : 1u);
            double dv = (fb & 1u ? 0.5 : -0.5) / (double)(bh ? bh : 1u);
            cg_sp(&b, "  float4 t0 = tex2D(uS0, vT%d.xy + float2(%.9f, %.9f));\n", tci, du, dv);
        } else if (cube_mask & (1u << s)) cg_sp(&b, "  float4 t%d = texCUBE(uS%d, vT%d.xyz);\n", s, s, tci);
        else if (tex_mask & (1u << s))    cg_sp(&b, "  float4 t%d = tex2D(uS%d, vT%d.xy);\n", s, s, tci);
        else                              cg_sp(&b, "  float4 t%d = float4(1.0, 1.0, 1.0, 1.0);\n", s);

        uint32_t cop = d->tss[s][1], ca1 = d->tss[s][2], ca2 = d->tss[s][3];
        uint32_t aop = d->tss[s][4], aa1 = d->tss[s][5], aa2 = d->tss[s][6];
        const char *dst = (d->tss[s][28] == 5u) ? "tmp" : "cur";
        cg_sp(&b, "  float3 c%d = saturate(", s);
        switch (cop) {
        case 2: emit_tss_arg(&b, ca1, s, 0); break;
        case 3: emit_tss_arg(&b, ca2, s, 0); break;
        case 4: emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " * "); emit_tss_arg(&b, ca2, s, 0); break;
        case 5: cg_sp(&b, "("); emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " * "); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, ") * 2.0"); break;
        case 6: cg_sp(&b, "("); emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " * "); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, ") * 4.0"); break;
        case 7: emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " + "); emit_tss_arg(&b, ca2, s, 0); break;
        case 8: emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " + "); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, " - 0.5"); break;
        case 9: cg_sp(&b, "("); emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " + "); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, " - 0.5) * 2.0"); break;
        case 10: emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " - "); emit_tss_arg(&b, ca2, s, 0); break;
        case 11: emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " + "); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, " - "); emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " * "); emit_tss_arg(&b, ca2, s, 0); break;
        case 12: cg_sp(&b, "lerp("); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, ", "); emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, ", vD0.w)"); break;
        case 13: cg_sp(&b, "lerp("); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, ", "); emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, ", t%d.w)", s); break;
        case 14: cg_sp(&b, "lerp("); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, ", "); emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, ", uTF.w)"); break;
        case 15: emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, " + "); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, " * (1.0 - t%d.w)", s); break;
        case 16: cg_sp(&b, "lerp("); emit_tss_arg(&b, ca2, s, 0); cg_sp(&b, ", "); emit_tss_arg(&b, ca1, s, 0); cg_sp(&b, ", cur.w)"); break;
        default: emit_tss_arg(&b, ca1, s, 0); break;
        }
        cg_sp(&b, ");\n  float a%d = saturate(", s);
        switch (aop) {
        case 1: cg_sp(&b, s == 0 ? "vD0.w" : "cur.w"); break;
        case 2: emit_tss_arg(&b, aa1, s, 1); break;
        case 3: emit_tss_arg(&b, aa2, s, 1); break;
        case 4: emit_tss_arg(&b, aa1, s, 1); cg_sp(&b, " * "); emit_tss_arg(&b, aa2, s, 1); break;
        case 5: cg_sp(&b, "("); emit_tss_arg(&b, aa1, s, 1); cg_sp(&b, " * "); emit_tss_arg(&b, aa2, s, 1); cg_sp(&b, ") * 2.0"); break;
        case 7: emit_tss_arg(&b, aa1, s, 1); cg_sp(&b, " + "); emit_tss_arg(&b, aa2, s, 1); break;
        case 10: emit_tss_arg(&b, aa1, s, 1); cg_sp(&b, " - "); emit_tss_arg(&b, aa2, s, 1); break;
        default: emit_tss_arg(&b, aa1, s, 1); break;
        }
        cg_sp(&b, ");\n  %s = float4(c%d, a%d);\n", dst, s, s);
    }
    cg_sp(&b, "  float4 col = cur;\n");
    if (spec_on) cg_sp(&b, "  col.xyz = saturate(col.xyz + vD1.xyz);\n");
    emit_alpha_test_and_fog(&b, alpha_test, alpha_func, fog_on);
    cg_sp(&b, "  return col;\n}\n");

    GxmProg *gp = gxm_shader_compile_cg(b.s, SHARK_FRAGMENT_SHADER, key);
    free(b.s);
    return gp;
}

#endif // SH3_GXM_BACKEND
