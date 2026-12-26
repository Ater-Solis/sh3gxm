/* Native ARM fast paths for statically linked D3DX8 texture helpers on Vita:
 *  - F_00629c1d (D3DXCreateTextureFromFileExA): native uncompressed 24/32-bit BMP loader,
 *    eliminating the ~357 ms recompiled-x86 decode freeze at the start of Konami logo,
 *    warning screen, and title fade-ins.
 *  - F_00628d56 (D3DXFilterTexture): on SH3_GXM_BACKEND, gxm_tex_upload_level() only
 *    uploads mip level 0, so CPU x86 mipmap generation (levels 1..N-1) during menu,
 *    load-screen, and room transitions is dead work and can return HR_OK immediately.
 */
#include "sh4base/d3d8/d3d8.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int sh3_resolve_data_path(const char *guest, char *resolved, size_t size);
extern void __real_F_00629c1d(CPU *);
extern void __real_F_00628d56(CPU *);

static inline uint16_t rd16(const uint8_t *p) { return (uint16_t)(p[0] | ((uint16_t)p[1] << 8)); }
static inline uint32_t rd32(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

/* D3DXCreateTextureFromFileExA (stdcall, 14 args) */
void __wrap_F_00629c1d(CPU *c) {
    HOSTFN;
    uint32_t dev_g     = ARG(1);
    uint32_t path_g    = ARG(2);
    uint32_t req_w     = ARG(3);
    uint32_t req_h     = ARG(4);
    uint32_t mips      = ARG(5);
    uint32_t usage     = ARG(6);
    uint32_t fmt       = ARG(7);
    uint32_t pool      = ARG(8);
    uint32_t colorkey  = ARG(11);
    uint32_t psrcinfo  = ARG(12);
    uint32_t ppalette  = ARG(13);
    uint32_t pptex     = ARG(14);

    if (!dev_g || !path_g || !pptex || colorkey || psrcinfo || ppalette || (mips != 1u)) {
        __real_F_00629c1d(c);
        return;
    }
    if (path_g >= g_mem_size || !memchr(mb + path_g, 0, g_mem_size - path_g)) {
        __real_F_00629c1d(c);
        return;
    }
    if (fmt != 0u && fmt != FMT_X8R8G8B8 && fmt != FMT_A8R8G8B8) {
        __real_F_00629c1d(c);
        return;
    }
    ComObj *dev_o = com_get(dev_g);
    if (!dev_o || dev_o->kind != K_DEVICE) {
        __real_F_00629c1d(c);
        return;
    }

    char path[4096];
    if (sh3_resolve_data_path((const char *)(mb + path_g), path, sizeof path) != 1) {
        __real_F_00629c1d(c);
        return;
    }

    FILE *f = fopen(path, "rb");
    if (!f) {
        __real_F_00629c1d(c);
        return;
    }

    uint8_t hdr[54];
    if (fread(hdr, 1, 54, f) != 54 || hdr[0] != 'B' || hdr[1] != 'M') {
        fclose(f);
        __real_F_00629c1d(c);
        return;
    }

    uint32_t pix_off = rd32(hdr + 10);
    uint32_t dib_sz  = rd32(hdr + 14);
    int32_t  raw_w   = (int32_t)rd32(hdr + 18);
    int32_t  raw_h   = (int32_t)rd32(hdr + 22);
    uint16_t planes  = rd16(hdr + 26);
    uint16_t bpp     = rd16(hdr + 28);
    uint32_t comp    = rd32(hdr + 30);

    uint32_t bw = raw_w > 0 ? (uint32_t)raw_w : 0u;
    uint32_t bh = raw_h > 0 ? (uint32_t)raw_h : (raw_h < 0 ? (uint32_t)(-raw_h) : 0u);
    int top_down = raw_h < 0;

    if (dib_sz < 40u || planes != 1u || comp != 0u || (bpp != 24u && bpp != 32u) ||
        bw == 0u || bh == 0u || bw > 2048u || bh > 2048u || pix_off < 54u) {
        fclose(f);
        __real_F_00629c1d(c);
        return;
    }
    if ((req_w != 0u && req_w != 0xffffffffu && req_w != bw) ||
        (req_h != 0u && req_h != 0xffffffffu && req_h != bh)) {
        fclose(f);
        __real_F_00629c1d(c);
        return;
    }

    uint32_t src_stride = (bw * (bpp >> 3) + 3u) & ~3u;
    size_t pix_bytes = (size_t)src_stride * bh;
    uint8_t *pix = (uint8_t *)malloc(pix_bytes);
    if (!pix || fseek(f, (long)pix_off, SEEK_SET) != 0 || fread(pix, 1, pix_bytes, f) != pix_bytes) {
        free(pix);
        fclose(f);
        __real_F_00629c1d(c);
        return;
    }
    fclose(f);

    uint32_t dst_fmt = fmt ? fmt : (bpp == 32u ? FMT_A8R8G8B8 : FMT_X8R8G8B8);
    Texture *t = tex_create(bw, bh, 1u, usage, dst_fmt, pool);
    if (!t || !t->lv || !t->lv[0] || !t->lv[0]->mem) {
        free(pix);
        __real_F_00629c1d(c);
        return;
    }

    uint8_t *dst = mb + t->lv[0]->mem;
    uint32_t dst_stride = bw * 4u;
    if (bpp == 24u) {
        for (uint32_t y = 0; y < bh; y++) {
            const uint8_t *sr = pix + (size_t)(top_down ? y : (bh - 1u - y)) * src_stride;
            uint8_t *dr = dst + (size_t)y * dst_stride;
            for (uint32_t x = 0; x < bw; x++) {
                dr[4u * x + 0u] = sr[3u * x + 0u];
                dr[4u * x + 1u] = sr[3u * x + 1u];
                dr[4u * x + 2u] = sr[3u * x + 2u];
                dr[4u * x + 3u] = 0xffu;
            }
        }
    } else {
        int force_alpha = (dst_fmt == FMT_X8R8G8B8);
        for (uint32_t y = 0; y < bh; y++) {
            const uint8_t *sr = pix + (size_t)(top_down ? y : (bh - 1u - y)) * src_stride;
            uint8_t *dr = dst + (size_t)y * dst_stride;
            memcpy(dr, sr, (size_t)bw * 4u);
            if (force_alpha) {
                for (uint32_t x = 0; x < bw; x++) dr[4u * x + 3u] = 0xffu;
            }
        }
    }
    free(pix);

    __atomic_store_n(&t->dirty, 1u, __ATOMIC_RELEASE);
    W32(pptex, t->com.guest);
    static unsigned bmp_hits;
    if (++bmp_hits <= 8)
        rt_log("[d3dx-tex] native BMP #%u %ux%u bpp=%u -> fmt=%u\n", bmp_hits, bw, bh, bpp, dst_fmt);
    STDRET(14, HR_OK);
}

/* D3DXFilterTexture (stdcall, 4 args) */
void __wrap_F_00628d56(CPU *c) {
    HOSTFN;
#ifdef SH3_GXM_BACKEND
    uint32_t tex_g = ARG(1);
    uint32_t src_lv = ARG(3);
    ComObj *o = com_get(tex_g);
    if (o && o->kind == K_TEXTURE && (src_lv == 0u || src_lv == 0xffffffffu)) {
        STDRET(4, HR_OK);
    }
#endif
    __real_F_00628d56(c);
}
