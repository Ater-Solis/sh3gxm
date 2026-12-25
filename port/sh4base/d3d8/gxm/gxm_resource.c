// Native sceGxm resource management: textures (linear, Morton-swizzled DXT1/3/5, RT, cube, YUV),
// depth/stencil surfaces, vertex/index buffers, and fallback white texture.
#ifdef SH3_GXM_BACKEND
#include "gxm_internal.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#define ALIGN_UP(x, a) (((x) + ((a) - 1u)) & ~((a) - 1u))

static GxmTexObj   g_tex[GXM_MAX_TEX];
static GxmDepthObj g_depth[GXM_MAX_DEPTH];
static GxmBufObj   g_buf[GXM_MAX_BUF];
static GLuint      g_white_id;

static inline uint32_t part1by1(uint32_t x) {
    x &= 0x0000ffffu;
    x = (x ^ (x << 8)) & 0x00ff00ffu;
    x = (x ^ (x << 4)) & 0x0f0f0f0fu;
    x = (x ^ (x << 2)) & 0x33333333u;
    x = (x ^ (x << 1)) & 0x55555555u;
    return x;
}

// PowerVR SGX Morton order (Y=bit0, X=bit1) for square or rectangular POT grids.
static void swizzle_blocks(uint8_t *dst, const uint8_t *src, uint32_t bw, uint32_t bh, uint32_t bsz) {
    uint32_t min_d = bw < bh ? bw : bh;
    uint32_t mask = min_d - 1u;
    uint32_t tile_area = min_d * min_d;
    for (uint32_t y = 0; y < bh; y++) {
        uint32_t y_lo = part1by1(y & mask);
        uint32_t y_hi = (y & ~mask) * min_d;
        for (uint32_t x = 0; x < bw; x++) {
            uint32_t x_lo = part1by1(x & mask) << 1;
            uint32_t x_hi = (x & ~mask) * min_d;
            uint32_t idx = (y_lo | x_lo) + (bw >= bh ? x_hi : y_hi);
            (void)tile_area;
            memcpy(dst + (size_t)idx * bsz, src + ((size_t)y * bw + x) * bsz, bsz);
        }
    }
}

GxmTexObj *gxm_tex_get(GLuint id) {
    if (!id || id >= GXM_MAX_TEX || !g_tex[id].used) return NULL;
    return &g_tex[id];
}

GLuint gxm_tex_alloc_slot(void) {
    for (GLuint i = 1; i < GXM_MAX_TEX; i++) {
        if (!g_tex[i].used) {
            memset(&g_tex[i], 0, sizeof g_tex[i]);
            g_tex[i].used = 1;
            return i;
        }
    }
    rt_fatal("[gxm] texture slot table full (%u)", GXM_MAX_TEX);
    return 0;
}

void gxm_tex_free_slot(GLuint id) {
    GxmTexObj *o = gxm_tex_get(id);
    if (!o) return;
    if (o->data && !o->is_external) gxm_free_deferred(o->pool, o->data);
    memset(o, 0, sizeof *o);
}

void gxm_tex_ensure_fallback(void) {
    if (g_white_id) return;
    g_white_id = gxm_tex_alloc_slot();
    GxmTexObj *o = &g_tex[g_white_id];
    o->w = 8; o->h = 8; o->stride_px = 8; o->levels = 1;
    o->size = 8u * 8u * 4u;
    o->data = gxm_alloc_prefer_cdram(o->size, 16, &o->pool);
    memset(o->data, 0xff, o->size);
    sceGxmTextureInitLinear(&o->tex, o->data, SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ABGR, 8, 8, 1);
    sceGxmTextureSetMinFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_POINT);
    sceGxmTextureSetMagFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_POINT);
    sceGxmTextureSetUAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
    sceGxmTextureSetVAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
}

const SceGxmTexture *gxm_white_tex(void) {
    if (!g_white_id) gxm_tex_ensure_fallback();
    return &g_tex[g_white_id].tex;
}

GLuint gxm_rt_tex_create(uint32_t w, uint32_t h) {
    if (w < 1) w = 1;
    if (h < 1) h = 1;
    GLuint id = gxm_tex_alloc_slot();
    GxmTexObj *o = &g_tex[id];
    uint32_t stride_px = ALIGN_UP(w, 64u); // linear color surface requires 64px stride alignment
    size_t sz = (size_t)stride_px * h * 4u;
    o->data = gxm_alloc_prefer_cdram(sz, 256, &o->pool);
    if (!o->data) rt_fatal("[gxm] RT color alloc failed (%ux%u, %zu B)", w, h, sz);
    memset(o->data, 0, sz);
    o->size = sz;
    o->w = w; o->h = h; o->stride_px = stride_px; o->levels = 1; o->is_rt = 1; o->is_strided = 1;

    int r = sceGxmColorSurfaceInit(&o->surf, SCE_GXM_COLOR_FORMAT_A8B8G8R8,
        SCE_GXM_COLOR_SURFACE_LINEAR, SCE_GXM_COLOR_SURFACE_SCALE_NONE,
        SCE_GXM_OUTPUT_REGISTER_SIZE_32BIT, w, h, stride_px, o->data);
    if (r < 0) rt_fatal("[gxm] ColorSurfaceInit(%ux%u) failed %08x", w, h, (unsigned)r);

    r = sceGxmTextureInitLinearStrided(&o->tex, o->data, SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ABGR,
        w, h, stride_px * 4u);
    if (r < 0) rt_fatal("[gxm] RT TextureInitLinearStrided(%ux%u) failed %08x", w, h, (unsigned)r);
    sceGxmTextureSetMinFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
    sceGxmTextureSetMagFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
    sceGxmTextureSetUAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
    sceGxmTextureSetVAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
    return id;
}

void gxm_rt_tex_free(GLuint id) { gxm_tex_free_slot(id); }

GxmDepthObj *gxm_depth_get(GLuint id) {
    if (!id || id >= GXM_MAX_DEPTH || !g_depth[id].used) return NULL;
    return &g_depth[id];
}

GLuint gxm_depth_create(uint32_t w, uint32_t h) {
    if (w < 1) w = 1;
    if (h < 1) h = 1;
    GLuint id = 0;
    for (GLuint i = 1; i < GXM_MAX_DEPTH; i++) {
        if (!g_depth[i].used) { id = i; break; }
    }
    if (!id) rt_fatal("[gxm] depth surface table full");
    GxmDepthObj *o = &g_depth[id];
    memset(o, 0, sizeof *o);
    uint32_t aw = ALIGN_UP(w, SCE_GXM_TILE_SIZEX);
    uint32_t ah = ALIGN_UP(h, SCE_GXM_TILE_SIZEY);
    size_t sz = (size_t)aw * ah * 4u;
    o->depth_data = gxm_alloc_prefer_cdram(sz, 16u, &o->pool);
    if (!o->depth_data) rt_fatal("[gxm] depth alloc failed (%ux%u)", w, h);
    {
        uint32_t *dp = (uint32_t *)o->depth_data;
        size_t n32 = sz >> 2;
        for (size_t i = 0; i < n32; i++) dp[i] = 0x00ffffffu;
    }
    int r = sceGxmDepthStencilSurfaceInit(&o->ds, SCE_GXM_DEPTH_STENCIL_FORMAT_S8D24,
        SCE_GXM_DEPTH_STENCIL_SURFACE_TILED, aw, o->depth_data, NULL);
    if (r < 0) rt_fatal("[gxm] DepthStencilSurfaceInit(%ux%u) failed %08x", w, h, (unsigned)r);
    o->used = 1;
    o->w = w; o->h = h; o->stride = aw;
    return id;
}

void gxm_depth_free(GLuint id) {
    GxmDepthObj *o = gxm_depth_get(id);
    if (!o) return;
    if (o->depth_data) gxm_free_deferred(o->pool, o->depth_data);
    if (o->stencil_data) gxm_free_deferred(o->spool, o->stencil_data);
    memset(o, 0, sizeof *o);
}

GxmBufObj *gxm_buf_get(GLuint id) {
    if (!id || id >= GXM_MAX_BUF || !g_buf[id].used) return NULL;
    return &g_buf[id];
}

GLuint gxm_buf_create(const void *src, size_t size) {
    if (!size) size = 16;
    GLuint id = 0;
    for (GLuint i = 1; i < GXM_MAX_BUF; i++) {
        if (!g_buf[i].used) { id = i; break; }
    }
    if (!id) return 0;
    GxmBufObj *o = &g_buf[id];
    o->pool = GXM_POOL_LPDDR;
    o->data = gxm_alloc(GXM_POOL_LPDDR, size, 16);
    if (!o->data) {
        o->pool = GXM_POOL_CDRAM;
        o->data = gxm_alloc(GXM_POOL_CDRAM, size, 16);
    }
    if (!o->data) return 0;
    if (src) memcpy(o->data, src, size);
    o->size = size;
    o->used = 1;
    return id;
}

void gxm_buf_update(GLuint id, size_t off, const void *src, size_t size) {
    GxmBufObj *o = gxm_buf_get(id);
    if (!o || !src || off + size > o->size) return;
    memcpy((uint8_t *)o->data + off, src, size);
}

void gxm_buf_free(GLuint id) {
    GxmBufObj *o = gxm_buf_get(id);
    if (!o) return;
    if (o->data) gxm_free_deferred(o->pool, o->data);
    memset(o, 0, sizeof *o);
}

// ---------- Texture upload (called by resource.c under SH3_GXM_BACKEND) ----------
static int is_pot(uint32_t v) { return v && !(v & (v - 1u)); }

void gxm_tex_upload_level(Texture *t, int level, const uint8_t *src_override) {
    if (!t || level < 0 || (uint32_t)level >= t->levels) return;
    if (level > 0) return; // single-level upload (level 0) for fast, crisp Vita rendering

    Surface *s = t->lv[0];
    const uint8_t *src = src_override ? src_override : (s && s->mem ? (const uint8_t *)(g_mem + s->mem) : NULL);
    if (!src) return;

    if (!t->gl) t->gl = gxm_tex_alloc_slot();
    GxmTexObj *o = gxm_tex_get(t->gl);
    if (!o) return;

    uint32_t w = s->w ? s->w : 1u, h = s->h ? s->h : 1u;
    int reinit = (!o->data || o->w != w || o->h != h);

    // Hardware DXT1/3/5 (Morton-swizzled POT)
    if (fmt_is_dxt(t->fmt) && is_pot(w) && is_pot(h) && w >= 4 && h >= 4) {
        uint32_t bsz = (t->fmt == FMT_DXT1) ? 8u : 16u;
        uint32_t bw = (w + 3u) / 4u, bh = (h + 3u) / 4u;
        size_t sz = (size_t)bw * bh * bsz;
        SceGxmTextureFormat gfmt = (t->fmt == FMT_DXT1) ? SCE_GXM_TEXTURE_FORMAT_UBC1_ABGR
                                 : (t->fmt == FMT_DXT2 || t->fmt == FMT_DXT3) ? SCE_GXM_TEXTURE_FORMAT_UBC2_ABGR
                                 : SCE_GXM_TEXTURE_FORMAT_UBC3_ABGR;
        if (reinit || o->size != sz) {
            if (o->data && !o->is_external) gxm_free_deferred(o->pool, o->data);
            o->data = gxm_alloc_prefer_cdram(sz, 16, &o->pool);
            if (!o->data) rt_fatal("[gxm] DXT tex alloc failed (%ux%u)", w, h);
            o->size = sz; o->w = w; o->h = h; o->levels = 1; o->is_strided = 0;
            int tr = sceGxmTextureInitSwizzled(&o->tex, o->data, gfmt, w, h, 1);
            if (tr < 0) rt_log("[gxm-tex] InitSwizzled(%ux%u fmt=%x) failed %08x\n", w, h, (unsigned)gfmt, (unsigned)tr);
            sceGxmTextureSetMinFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
            sceGxmTextureSetMagFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
        }
        swizzle_blocks((uint8_t *)o->data, src, bw, bh, bsz);
        return;
    }

    // Native linear formats (zero byte-swap for BGRA8 / 565 / 4444 / 1555!)
    SceGxmTextureFormat gfmt = SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ARGB;
    uint32_t dst_bpp = 4u;
    int direct_copy = 0;

    if (t->fmt == FMT_A8R8G8B8 || t->fmt == FMT_X8R8G8B8) {
        gfmt = (t->fmt == FMT_X8R8G8B8) ? SCE_GXM_TEXTURE_FORMAT_X8U8U8U8_1RGB : SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ARGB;
        dst_bpp = 4u;
        direct_copy = 1;
    } else if (t->fmt == FMT_R5G6B5) {
        gfmt = SCE_GXM_TEXTURE_FORMAT_U5U6U5_RGB;
        dst_bpp = 2u;
        direct_copy = 1;
    } else if (t->fmt == FMT_A4R4G4B4) {
        gfmt = SCE_GXM_TEXTURE_FORMAT_U4U4U4U4_ARGB;
        dst_bpp = 2u;
        direct_copy = 1;
    } else if (t->fmt == FMT_A1R5G5B5 || t->fmt == FMT_X1R5G5B5) {
        gfmt = (t->fmt == FMT_X1R5G5B5) ? SCE_GXM_TEXTURE_FORMAT_X1U5U5U5_1RGB : SCE_GXM_TEXTURE_FORMAT_U1U5U5U5_ARGB;
        dst_bpp = 2u;
        direct_copy = 1;
    } else {
        gfmt = SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ABGR;
        dst_bpp = 4u;
        direct_copy = 0;
    }

    // Use InitLinear for POT textures >= 8x8 (supports REPEAT/MIRROR addressing), LinearStrided for NPOT/small
    int use_linear = is_pot(w) && is_pot(h) && w >= 8u && h >= 8u;
    uint32_t stride_px = use_linear ? w : ALIGN_UP(w, 8u);
    uint32_t byte_stride = use_linear ? (w * dst_bpp) : ALIGN_UP(stride_px * dst_bpp, 16u);
    size_t sz = (size_t)byte_stride * h;
    if (reinit || o->size != sz) {
        if (o->data && !o->is_external) gxm_free_deferred(o->pool, o->data);
        o->data = gxm_alloc_prefer_cdram(sz, 16, &o->pool);
        if (!o->data) rt_fatal("[gxm] linear tex alloc failed (%ux%u, %zu B)", w, h, sz);
        o->size = sz; o->w = w; o->h = h; o->stride_px = byte_stride / dst_bpp; o->levels = 1;
        o->is_strided = !use_linear;
        int tr = use_linear
            ? sceGxmTextureInitLinear(&o->tex, o->data, gfmt, w, h, 1)
            : sceGxmTextureInitLinearStrided(&o->tex, o->data, gfmt, w, h, byte_stride);
        if (tr < 0) rt_log("[gxm-tex] InitLinear%s(%ux%u fmt=%x stride=%u) failed %08x\n",
                           use_linear ? "" : "Strided", w, h, (unsigned)gfmt, byte_stride, (unsigned)tr);
        sceGxmTextureSetMinFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
        sceGxmTextureSetMagFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
        if (!use_linear) {
            sceGxmTextureSetUAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
            sceGxmTextureSetVAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
        }
        static unsigned log_n;
        if (log_n < 12) {
            log_n++;
            rt_log("[gxm-tex] #%u id=%u %ux%u d3dfmt=%x %s stride=%u\n",
                   log_n, (unsigned)t->gl, w, h, t->fmt, use_linear ? "linear" : "strided", byte_stride);
        }
    }

    uint8_t *dst = (uint8_t *)o->data;
    if (direct_copy) {
        uint32_t row_bytes = w * dst_bpp;
        if (byte_stride == row_bytes) {
            memcpy(dst, src, (size_t)row_bytes * h);
        } else {
            for (uint32_t y = 0; y < h; y++) {
                memcpy(dst + (size_t)y * byte_stride, src + (size_t)y * row_bytes, row_bytes);
            }
        }
    } else {
        // Convert L8, A8, A8L8, R8G8B8, P8, or non-POT DXT to RGBA8 (U8U8U8U8_ABGR)
        for (uint32_t y = 0; y < h; y++) {
            uint8_t *dr = dst + (size_t)y * byte_stride;
            if (t->fmt == FMT_L8 || t->fmt == FMT_P8) {
                const uint8_t *sr = src + (size_t)y * w;
                for (uint32_t x = 0; x < w; x++) { uint8_t v = sr[x]; dr[4*x]=v; dr[4*x+1]=v; dr[4*x+2]=v; dr[4*x+3]=255; }
            } else if (t->fmt == FMT_A8) {
                const uint8_t *sr = src + (size_t)y * w;
                for (uint32_t x = 0; x < w; x++) { dr[4*x]=255; dr[4*x+1]=255; dr[4*x+2]=255; dr[4*x+3]=sr[x]; }
            } else if (t->fmt == FMT_A8L8) {
                const uint8_t *sr = src + (size_t)y * w * 2u;
                for (uint32_t x = 0; x < w; x++) { uint8_t l = sr[2*x], a = sr[2*x+1]; dr[4*x]=l; dr[4*x+1]=l; dr[4*x+2]=l; dr[4*x+3]=a; }
            } else if (t->fmt == FMT_R8G8B8) {
                const uint8_t *sr = src + (size_t)y * w * 3u;
                for (uint32_t x = 0; x < w; x++) { dr[4*x]=sr[3*x+2]; dr[4*x+1]=sr[3*x+1]; dr[4*x+2]=sr[3*x]; dr[4*x+3]=255; }
            } else {
                memset(dr, 0xff, w * 4u);
            }
        }
    }
}

// ---------- Cubemaps (128x128x6 BGRA8 swizzled via hardware TransferCopy) ----------
GLuint gxm_cube_create(uint32_t edge) {
    GLuint id = gxm_tex_alloc_slot();
    GxmTexObj *o = &g_tex[id];
    uint32_t aw = ALIGN_UP(edge, 8u);
    size_t face_sz = (size_t)aw * edge * 4u;
    size_t total = face_sz * 6u;
    o->data = gxm_alloc_prefer_cdram(total, 16, &o->pool);
    if (!o->data) { gxm_tex_free_slot(id); return 0; }
    memset(o->data, 0, total);
    o->size = total; o->w = edge; o->h = edge; o->stride_px = aw; o->levels = 1; o->is_cube = 1;
    int r = sceGxmTextureInitCube(&o->tex, o->data, SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ARGB, edge, edge, 0);
    if (r < 0) { gxm_tex_free_slot(id); return 0; }
    sceGxmTextureSetMinFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
    sceGxmTextureSetMagFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
    sceGxmTextureSetUAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
    sceGxmTextureSetVAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
    return id;
}

void gxm_cube_upload_face(GLuint id, unsigned face, const uint8_t *bgra_src, uint32_t edge) {
    GxmTexObj *o = gxm_tex_get(id);
    if (!o || !o->is_cube || face >= 6 || !bgra_src) return;
    uint32_t aw = ALIGN_UP(edge, 8u);
    size_t face_sz = (size_t)aw * edge * 4u;
    uint8_t *dst_face = (uint8_t *)o->data + face * face_sz;
    void *tmp = gxm_alloc(GXM_POOL_LPDDR, (size_t)edge * edge * 4u, 16);
    if (tmp) {
        memcpy(tmp, bgra_src, (size_t)edge * edge * 4u);
        int tr = sceGxmTransferCopy(edge, edge, 0, 0, SCE_GXM_TRANSFER_COLORKEY_NONE,
            SCE_GXM_TRANSFER_FORMAT_U8U8U8U8_ABGR, SCE_GXM_TRANSFER_LINEAR, tmp, 0, 0, (int32_t)(edge * 4u),
            SCE_GXM_TRANSFER_FORMAT_U8U8U8U8_ABGR, SCE_GXM_TRANSFER_SWIZZLED, dst_face, 0, 0, (int32_t)(aw * 4u),
            NULL, 0, NULL);
        sceGxmTransferFinish();
        gxm_free_deferred(GXM_POOL_LPDDR, tmp);
        if (tr == 0) return;
    }
    swizzle_blocks(dst_face, bgra_src, edge, edge, 4u);
}

void gxm_cube_free(GLuint id) { gxm_tex_free_slot(id); }

// ---------- Hardware AvPlayer YUV texture ----------
GLuint gxm_movie_yuv_update(GLuint id, const uint8_t *nv12, uint32_t w, uint32_t h) {
    if (!id) id = gxm_tex_alloc_slot();
    GxmTexObj *o = gxm_tex_get(id);
    if (!o) return 0;
    size_t sz = (size_t)w * h * 3u / 2u;
    if (!o->data || o->w != w || o->h != h) {
        if (o->data && !o->is_external) gxm_free_deferred(o->pool, o->data);
        o->data = gxm_alloc_prefer_cdram(sz, 16, &o->pool);
        if (!o->data) return 0;
        o->size = sz; o->w = w; o->h = h; o->levels = 1;
        sceGxmTextureInitLinear(&o->tex, o->data, SCE_GXM_TEXTURE_FORMAT_YVU420P2_CSC1, w, h, 1);
        sceGxmTextureSetMinFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
        sceGxmTextureSetMagFilter(&o->tex, SCE_GXM_TEXTURE_FILTER_LINEAR);
        sceGxmTextureSetUAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
        sceGxmTextureSetVAddrMode(&o->tex, SCE_GXM_TEXTURE_ADDR_CLAMP);
    }
    memcpy(o->data, nv12, sz);
    return id;
}

#endif // SH3_GXM_BACKEND
