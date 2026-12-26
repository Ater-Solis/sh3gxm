/* Native ARM fast paths for statically linked D3DX8 texture helpers on Vita:
 *  - F_00629c1d (D3DXCreateTextureFromFileExA): native uncompressed 24/32-bit BMP loader
 *    using direct sceIoRead on Vita (single syscall, zero 1 KB stdio overhead) and
 *    surf_mem() allocation, eliminating the ~357 ms recompiled-x86 decode freeze at the
 *    start of Konami logo, KCET/warning screen, and title fade-ins.
 *  - F_00628d56 (D3DXFilterTexture): on SH3_GXM_BACKEND, gxm_tex_upload_level() only
 *    uploads mip level 0, so CPU x86 mipmap generation (levels 1..N-1) during menu,
 *    load-screen, and room transitions is dead work and can return HR_OK immediately.
 */
#include "sh4base/d3d8/d3d8.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <zlib.h>
#ifdef __vita__
#include <psp2/io/fcntl.h>
#endif

extern int sh3_resolve_data_path(const char *guest, char *resolved, size_t size);
extern uint32_t surf_mem(Surface *s);
extern void __real_F_00629c1d(CPU *);
extern void __real_F_00628d56(CPU *);
extern void __real_F_0067b6b0(CPU *);

static inline uint16_t rd16(const uint8_t *p) { return (uint16_t)(p[0] | ((uint16_t)p[1] << 8)); }
static inline uint32_t rd32(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static uint8_t *read_entire_file(const char *path, size_t *out_sz) {
#ifdef __vita__
    SceUID fd = sceIoOpen(path, SCE_O_RDONLY, 0);
    if (fd < 0) return NULL;
    SceOff len = sceIoLseek(fd, 0, SCE_SEEK_END);
    if (len < 54 || len > 16 * 1024 * 1024) { sceIoClose(fd); return NULL; }
    sceIoLseek(fd, 0, SCE_SEEK_SET);
    uint8_t *buf = (uint8_t *)malloc((size_t)len);
    if (!buf) { sceIoClose(fd); return NULL; }
    size_t got = 0;
    while (got < (size_t)len) {
        int r = sceIoRead(fd, buf + got, (SceSize)((size_t)len - got));
        if (r <= 0) { free(buf); sceIoClose(fd); return NULL; }
        got += (size_t)r;
    }
    sceIoClose(fd);
    *out_sz = (size_t)len;
    return buf;
#else
    FILE *f = fopen(path, "rb");
    if (!f) return NULL;
    if (fseek(f, 0, SEEK_END) != 0) { fclose(f); return NULL; }
    long len = ftell(f);
    if (len < 54 || len > 16 * 1024 * 1024) { fclose(f); return NULL; }
    rewind(f);
    uint8_t *buf = (uint8_t *)malloc((size_t)len);
    if (!buf || fread(buf, 1, (size_t)len, f) != (size_t)len) { free(buf); fclose(f); return NULL; }
    fclose(f);
    *out_sz = (size_t)len;
    return buf;
#endif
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

    size_t fsz = 0;
    uint8_t *filebuf = read_entire_file(path, &fsz);
    if (!filebuf || fsz < 54 || filebuf[0] != 'B' || filebuf[1] != 'M') {
        free(filebuf);
        __real_F_00629c1d(c);
        return;
    }

    uint32_t pix_off = rd32(filebuf + 10);
    uint32_t dib_sz  = rd32(filebuf + 14);
    int32_t  raw_w   = (int32_t)rd32(filebuf + 18);
    int32_t  raw_h   = (int32_t)rd32(filebuf + 22);
    uint16_t planes  = rd16(filebuf + 26);
    uint16_t bpp     = rd16(filebuf + 28);
    uint32_t comp    = rd32(filebuf + 30);

    uint32_t bw = raw_w > 0 ? (uint32_t)raw_w : 0u;
    uint32_t bh = raw_h > 0 ? (uint32_t)raw_h : (raw_h < 0 ? (uint32_t)(-raw_h) : 0u);
    int top_down = raw_h < 0;

    if (dib_sz < 40u || planes != 1u || comp != 0u || (bpp != 24u && bpp != 32u) ||
        bw == 0u || bh == 0u || bw > 2048u || bh > 2048u || pix_off < 54u) {
        free(filebuf);
        __real_F_00629c1d(c);
        return;
    }
    if ((req_w != 0u && req_w != 0xffffffffu && req_w != bw) ||
        (req_h != 0u && req_h != 0xffffffffu && req_h != bh)) {
        free(filebuf);
        __real_F_00629c1d(c);
        return;
    }

    uint32_t src_stride = (bw * (bpp >> 3) + 3u) & ~3u;
    size_t pix_bytes = (size_t)src_stride * bh;
    if ((size_t)pix_off + pix_bytes > fsz) {
        free(filebuf);
        __real_F_00629c1d(c);
        return;
    }

    uint32_t dst_fmt = fmt ? fmt : (bpp == 32u ? FMT_A8R8G8B8 : FMT_X8R8G8B8);
    Texture *t = tex_create(bw, bh, 1u, usage, dst_fmt, pool);
    if (!t || !t->lv || !t->lv[0] || !surf_mem(t->lv[0])) {
        free(filebuf);
        __real_F_00629c1d(c);
        return;
    }

    const uint8_t *pix = filebuf + pix_off;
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
    free(filebuf);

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

/* zlib uncompress(Bytef *dest, uLongf *destLen, const Bytef *source, uLong sourceLen) (cdecl, 4 args) */
void __wrap_F_0067b6b0(CPU *c) {
    HOSTFN;
    uint32_t dst_g     = ARG(1);
    uint32_t dstlen_g  = ARG(2);
    uint32_t src_g     = ARG(3);
    uint32_t srclen    = ARG(4);
    if (!dst_g || !dstlen_g || !src_g || dstlen_g > g_mem_size - 4u ||
        src_g > g_mem_size || srclen > g_mem_size - src_g) {
        __real_F_0067b6b0(c);
        return;
    }
    uint32_t dlen32 = R32(dstlen_g);
    if (dst_g > g_mem_size || dlen32 > g_mem_size - dst_g) {
        __real_F_0067b6b0(c);
        return;
    }
    uLongf dlen = (uLongf)dlen32;
    int rc = uncompress((Bytef *)(mb + dst_g), &dlen, (const Bytef *)(mb + src_g), (uLong)srclen);
    W32(dstlen_g, (uint32_t)dlen);
    static int once;
    if (!once) { once = 1; rt_log("[zlib-native] native ARM uncompress active\n"); }
    c->eax = (uint32_t)rc;
    c->esp += 4u;
}
