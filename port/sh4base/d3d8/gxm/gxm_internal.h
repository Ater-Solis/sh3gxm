// Native sceGxm GPU backend for Silent Hill 3 Vita (zero vitaGL).
// Shares the D3D8 frontend (device.c, prep.c, resource.c) behind the gfx_* / res_* seam.
#pragma once
#include "../d3d8.h"
#include "../prep.h"
#include <psp2/gxm.h>
#include <psp2/display.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/kernel/processmgr.h>
#include <vitashark.h>
#include <stdint.h>
#include <stddef.h>

#define GXM_DISPLAY_WIDTH   960u
#define GXM_DISPLAY_HEIGHT  544u
#define GXM_DISPLAY_STRIDE  960u
#define GXM_DISPLAY_BUFFERS 3u
#define GXM_FRAME_RING      3u   // scratch rings cycled per presented frame

// ---------- Memory pools (TLSF-backed CDRAM & LPDDR + deferred GPU free) ----------
typedef enum {
    GXM_POOL_CDRAM = 0,
    GXM_POOL_LPDDR = 1
} GxmPoolKind;

void *gxm_alloc(GxmPoolKind pool, size_t size, size_t align);
void *gxm_alloc_prefer_cdram(size_t size, size_t align, GxmPoolKind *out_pool);
void  gxm_free_deferred(GxmPoolKind pool, void *ptr);
void  gxm_free_now(GxmPoolKind pool, void *ptr);
void  gxm_reclaim_deferred(uint32_t frame_id);

// Per-frame scratch ring (LPDDR, reset after frame fence GXM_FRAME_RING frames later)
void *gxm_scratch_alloc(size_t size, size_t align);
void  gxm_scratch_reset(uint32_t slot);

// ---------- Core GXM context, display swapchain, and scene management ----------
typedef struct GxmRtSlot {
    uint32_t w, h;
    SceGxmRenderTarget *rt;
} GxmRtSlot;

typedef struct GxmTexObj {
    int used;
    int is_rt;
    int is_cube;
    int is_strided;         // LINEAR_STRIDED only supports CLAMP addressing on Vita
    int is_external;        // external memory (e.g. AvPlayer YUV), do not free
    GxmPoolKind pool;
    void *data;
    size_t size;
    uint32_t w, h, stride_px, levels;
    SceGxmTexture tex;
    SceGxmColorSurface surf; // valid when is_rt != 0
} GxmTexObj;

typedef struct GxmDepthObj {
    int used;
    GxmPoolKind pool;
    GxmPoolKind spool;
    void *depth_data;
    void *stencil_data;
    uint32_t w, h, stride;
    SceGxmDepthStencilSurface ds;
} GxmDepthObj;

typedef struct GxmBufObj {
    int used;
    GxmPoolKind pool;
    void *data;
    size_t size;
} GxmBufObj;

typedef struct GxmState {
    SceGxmContext *ctx;
    SceGxmShaderPatcher *patcher;
    SceGxmRenderTarget *display_rt;
    SceGxmColorSurface display_surf[GXM_DISPLAY_BUFFERS];
    SceGxmSyncObject *display_sync[GXM_DISPLAY_BUFFERS];
    SceGxmDepthStencilSurface disabled_ds;
    void *display_buf[GXM_DISPLAY_BUFFERS];
    SceUID display_uid[GXM_DISPLAY_BUFFERS];
    volatile uint32_t *gpu_fence;
    SceUID gpu_fence_uid;
    uint32_t back_idx;
    uint32_t front_idx;
    uint32_t frame_seq;
    int vsync;

    // Active scene tracking
    int in_scene;
    uint32_t scene_gen;
    const SceGxmRenderTarget *cur_rt;
    const SceGxmColorSurface *cur_cs;
    SceGxmDepthStencilSurface *cur_ds;
    uint32_t cur_w, cur_h;
    int cur_ds_has_depth;

    // Offscreen RT pool (one SceGxmRenderTarget per unique w x h)
    GxmRtSlot rt_pool[32];
    int rt_pool_n;
} GxmState;

extern GxmState g_gxm;

void gxm_core_init(void);
void gxm_core_end_scene(void);
void gxm_core_begin_scene(const SceGxmRenderTarget *rt,
                          const SceGxmColorSurface *cs,
                          SceGxmDepthStencilSurface *ds,
                          uint32_t w, uint32_t h,
                          int load_ds, int store_ds);
void gxm_core_begin_display_scene(void);
void gxm_core_swap(void);
void gxm_core_finish(void);
SceGxmRenderTarget *gxm_core_get_rt(uint32_t w, uint32_t h);
void gxm_core_power_gate(void);

// ---------- Resource handle tables (mapped to GLuint IDs 1..N) ----------
#define GXM_MAX_TEX   4096
#define GXM_MAX_DEPTH 64
#define GXM_MAX_BUF   2048

GxmTexObj   *gxm_tex_get(GLuint id);
GLuint       gxm_tex_alloc_slot(void);
void         gxm_tex_free_slot(GLuint id);
GLuint       gxm_rt_tex_create(uint32_t w, uint32_t h);
void         gxm_rt_tex_free(GLuint id);
GxmDepthObj *gxm_depth_get(GLuint id);
GLuint       gxm_depth_create(uint32_t w, uint32_t h);
void         gxm_depth_free(GLuint id);
GxmBufObj   *gxm_buf_get(GLuint id);
GLuint       gxm_buf_create(const void *src, size_t size);
void         gxm_buf_update(GLuint id, size_t off, const void *src, size_t size);
void         gxm_buf_free(GLuint id);
void         gxm_tex_ensure_fallback(void);
const SceGxmTexture *gxm_white_tex(void);

// Texture/cube upload entry points used by resource.c & diag_cube.c
void gxm_tex_upload_level(Texture *t, int level, const uint8_t *src_override);
GLuint gxm_cube_create(uint32_t edge);
void gxm_cube_upload_face(GLuint id, unsigned face, const uint8_t *bgra_src, uint32_t edge);
void gxm_cube_free(GLuint id);
GLuint gxm_movie_yuv_update(GLuint id, const uint8_t *nv12, uint32_t w, uint32_t h);

// ---------- Shaders & Patcher Cache (gxm_shader.c) ----------
typedef struct GxmBlendKey {
    uint8_t color_mask;
    uint8_t blend_en;
    uint8_t src_factor;
    uint8_t dst_factor;
    uint8_t blend_op;
} GxmBlendKey;

typedef struct GxmVertexLayout {
    uint8_t nattrs;
    uint8_t nstreams;
    SceGxmVertexAttribute attrs[16];
    SceGxmVertexStream    streams[8];
} GxmVertexLayout;

typedef struct GxmProg {
    SceGxmProgram *prog;
    SceGxmShaderPatcherId id;
    uint64_t key;
    // Cached parameter handles for fast uniform lookup
    const SceGxmProgramParameter *p_c;
    const SceGxmProgramParameter *p_mvp;
    const SceGxmProgramParameter *p_vp;
    const SceGxmProgramParameter *p_pc;
    const SceGxmProgramParameter *p_tf;
    const SceGxmProgramParameter *p_fogc;
    const SceGxmProgramParameter *p_fogp;
    const SceGxmProgramParameter *p_aref;
    const SceGxmProgramParameter *p_gamma_go;
    const SceGxmProgramParameter *p_gamma_gs;
    const SceGxmProgramParameter *p_gamma_ge;
    const SceGxmProgramParameter *p_clear_col;
    const SceGxmProgramParameter *p_clear_z;
    const SceGxmProgramParameter *p_uflip;
    int tex_unit[4];        // -1 if unused
    int16_t attr_res[16];   // vertex attribute resource index for aV0..aV15, or -1
    uint16_t p_c_maxf;      // cached arraySize * componentCount for c[]
    uint16_t p_pc_maxf;     // cached arraySize * componentCount for pc[]
    uint16_t p_mvp_maxf;    // cached arraySize * componentCount for uMVP
} GxmProg;

void gxm_shader_init(void);
GxmProg *gxm_shader_compile_cg(const char *cg_src, shark_type type, uint64_t key);
SceGxmVertexProgram   *gxm_shader_patch_vs(GxmProg *vp, const GxmVertexLayout *layout);
SceGxmFragmentProgram *gxm_shader_patch_fs(GxmProg *fp, GxmProg *vp, const GxmBlendKey *bk);

// Built-in programs
GxmProg *gxm_prog_blit_vs(void);
GxmProg *gxm_prog_blit_fs(void);
GxmProg *gxm_prog_gamma_fs(void);
GxmProg *gxm_prog_clear_vs(void);
GxmProg *gxm_prog_clear_fs(void);

// D3D8 -> Cg translation + FFP builders
GxmProg *gxm_get_d3d_vs(const VShader *v);
GxmProg *gxm_get_d3d_ps(const PShader *p, int alpha_test, int alpha_func, int fog_on, uint32_t cube_mask);
GxmProg *gxm_get_ffp_vs(int rhw, int has_col, int has_spec, uint32_t tex_mask);
GxmProg *gxm_get_ffp_fs(const Device *d, uint32_t tex_mask, uint32_t cube_mask);

// Helper: 64-bit FNV-1a
static inline uint64_t gxm_fnv1a(const void *data, size_t len, uint64_t h) {
    const uint8_t *p = (const uint8_t *)data;
    for (size_t i = 0; i < len; i++) h = (h ^ p[i]) * 0x100000001b3ull;
    return h;
}
