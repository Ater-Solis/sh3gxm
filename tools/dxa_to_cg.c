// Host tool: translates all D3D8 VS & PS shaders in sh3dxa1.bin into byte-identical
// Cg sources matching port/sh4base/d3d8/gxm/gxm_shader.c, ready for psp2cgc.exe.
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <stdarg.h>
#include "../port/sh4base/d3d8/shader_translate.h"

void rt_log(const char *fmt, ...) { (void)fmt; }

static uint64_t gxm_fnv1a(const void *data, size_t len, uint64_t h) {
    const uint8_t *p = (const uint8_t *)data;
    for (size_t i = 0; i < len; i++) h = (h ^ p[i]) * 0x100000001b3ull;
    return h;
}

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

static const char *const AV_SEM[16] = {
    "POSITION", "BLENDWEIGHT", "NORMAL", "COLOR0", "COLOR1", "FOGCOORD", "PSIZE", "BLENDINDICES",
    "TEXCOORD0", "TEXCOORD1", "TEXCOORD2", "TEXCOORD3", "TEXCOORD4", "TEXCOORD5", "TEXCOORD6", "TEXCOORD7"
};

static void emit_cg_file(const char *out_dir, const char *cg, int stype, int fp_fast) {
    uint64_t h = gxm_fnv1a(cg, strlen(cg),
        0xcbf29ce484222325ull ^ ((uint64_t)stype << 16) ^ (fp_fast ? 0x563aull : 0x563bull));
    char path[512];
    snprintf(path, sizeof path, "%s/%016llx_%d_%d.cg", out_dir, (unsigned long long)h, stype, fp_fast);
    FILE *f = fopen(path, "wb");
    if (f) { fwrite(cg, 1, strlen(cg), f); fclose(f); }
}

static void emit_vs_variant(const char *out_dir, const uint32_t *tokens, const uint8_t reg_nc[16], uint32_t bgra) {
    int err = 0;
    char *glsl = vs_translate_ex(tokens, bgra, &err);
    if (!glsl || err) { shader_translate_free(glsl); return; }

    uint32_t used_v = 0;
    for (int i = 0; i < 16; i++) {
        char needle[24];
        snprintf(needle, sizeof needle, "attribute vec4 aV%d;", i);
        if (strstr(glsl, needle)) used_v |= 1u << i;
    }
    const char *mstart = strstr(glsl, "void main() {");
    const char *glpos  = mstart ? strstr(mstart, "gl_Position =") : NULL;
    if (!mstart || !glpos) { shader_translate_free(glsl); return; }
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
    size_t blen = (size_t)(glpos - mstart);
    cg_sp(&b, "%.*s", (int)blen, mstart);
    cg_sp(&b,
        "  o_pos = float4(oPos.x, oPos.y * uFlip.x, oPos.z * 2.0 - oPos.w, oPos.w);\n"
        "  vD0 = saturate(oD0); vD1 = saturate(oD1);\n"
        "  vT0 = oT0; vT1 = oT1; vT2 = oT2; vT3 = oT3;\n"
        "  vFog = saturate(oFog.x);\n}\n");

    emit_cg_file(out_dir, b.s, 0, 0);
    free(b.s);
    shader_translate_free(glsl);
}

static void emit_alpha_test_and_fog(CgStr *b, int alpha_test, int alpha_func, int fog_on) {
    if (alpha_test && alpha_func >= 1 && alpha_func < 8) {
        cg_sp(b, "  float _a = floor(col.w * 255.0 + 0.5);\n  float _r = floor(uARef * 255.0 + 0.5);\n");
        switch (alpha_func) {
        case 1: cg_sp(b, "  discard;\n"); break;
        case 2: cg_sp(b, "  if (!(_a <  _r)) discard;\n"); break;
        case 3: cg_sp(b, "  if (!(_a == _r)) discard;\n"); break;
        case 4: cg_sp(b, "  if (!(_a <= _r)) discard;\n"); break;
        case 5: cg_sp(b, "  if (!(_a >  _r)) discard;\n"); break;
        case 6: cg_sp(b, "  if (!(_a != _r)) discard;\n"); break;
        case 7: cg_sp(b, "  if (!(_a >= _r)) discard;\n"); break;
        default: break;
        }
    }
    if (fog_on) {
        cg_sp(b, "  col.xyz = lerp(uFogC.xyz, col.xyz, saturate(vFog));\n");
    }
}

static void emit_ps_variant(const char *out_dir, const char *glsl_body, int alpha_test, int alpha_func, int fog_on, uint32_t cube_mask) {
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
        "%s", glsl_body);
    emit_alpha_test_and_fog(&b, alpha_test, alpha_func, fog_on);
    cg_sp(&b, "  return col;\n}\n");
    emit_cg_file(out_dir, b.s, 1, 0); // D3D PS uses fp32 (fp_fast=0)
    free(b.s);
}

int main(int argc, char **argv) {
    if (argc < 3) { fprintf(stderr, "usage: dxa_to_cg <sh3dxa1.bin> <out_cg_dir>\n"); return 1; }
    FILE *f = fopen(argv[1], "rb");
    if (!f) { perror(argv[1]); return 1; }
    char magic[8];
    if (fread(magic, 1, 8, f) != 8 || memcmp(magic, "SH3DXA1\0", 8) != 0) {
        fprintf(stderr, "bad magic\n"); fclose(f); return 1;
    }

    // Known SH3 vertex stream layouts (reg_nc[16] + bgra mask)
    typedef struct { uint8_t nc[16]; uint32_t bgra; } VDecl;
    static const VDecl decls[] = {
        { {3,3,4,3,2,4,4,4,4,4,4,4,4,4,4,4}, 1u << 2 }, // world 48B
        { {3,4,4,3,2,4,4,4,4,4,4,4,4,4,4,4}, 1u << 5 }, // character 36B
        { {3,4,4,3,2,4,4,4,4,4,4,4,4,4,4,4}, 0u      }, // dynamic 32B
        { {3,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4}, 1u << 1 }, // vs=3 16B
        { {3,3,2,4,4,4,4,4,4,4,4,4,4,4,4,4}, 0u      }, // pos+nrm+uv
        { {3,2,4,4,4,4,4,4,4,4,4,4,4,4,4,4}, 0u      }, // pos+uv
        { {4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4}, 0u      }, // default float4
    };
    static const int afs[] = {0, 5, 6, 7};

    uint32_t h[3];
    int vs_n = 0, ps_n = 0;
    while (fread(h, 4, 3, f) == 3) {
        if (h[1] > 65536 || !h[2] || h[2] > 262144) break;
        uint8_t *buf = (uint8_t *)malloc(h[1] + h[2]);
        if (!buf || fread(buf, 1, h[1] + h[2], f) != h[1] + h[2]) { free(buf); break; }
        const uint32_t *tok = (const uint32_t *)(buf + h[1]);
        uint32_t ver = tok[0] >> 16;
        if (ver == 0xfffeu) {
            vs_n++;
            for (size_t di = 0; di < sizeof(decls)/sizeof(decls[0]); di++)
                emit_vs_variant(argv[2], tok, decls[di].nc, decls[di].bgra);
        } else if (ver == 0xffffu) {
            ps_n++;
            int err = 0;
            char *body = ps_translate(tok, &err);
            if (body && !err) {
                for (int ai = 0; ai < 4; ai++) {
                    for (int fog = 0; fog < 2; fog++) {
                        emit_ps_variant(argv[2], body, afs[ai] != 0, afs[ai], fog, 0u);
                        emit_ps_variant(argv[2], body, afs[ai] != 0, afs[ai], fog, 8u);
                    }
                }
            }
            shader_translate_free(body);
        }
        free(buf);
    }
    fclose(f);
    printf("Translated %d VS and %d PS from %s\n", vs_n, ps_n, argv[1]);
    return 0;
}
