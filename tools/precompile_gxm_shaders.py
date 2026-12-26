#!/usr/bin/env python3
"""
Precompile Silent Hill 3 Vita native sceGxm Cg shaders into .gxp binaries
using Sony's psp2cgc.exe and output them to build/vpk-bundle/gxmcache/<hash>.gxp
with exact FNV-1a hashes matching port/sh4base/d3d8/gxm/gxm_shader.c.
"""
import argparse
import concurrent.futures
import os
import subprocess
import sys
import tempfile

PSP2CGC = r"f:\SDK\NGP_SDK\host_tools\bin\psp2cgc.exe"
SHARK_VS = 0
SHARK_FS = 1

def gxm_fnv1a(data: bytes, h: int) -> int:
    mask = 0xFFFFFFFFFFFFFFFF
    for b in data:
        h = ((h ^ b) * 0x100000001B3) & mask
    return h

def shader_hash(cg_src: str, stype: int, fp_fast: bool) -> int:
    seed = 0xCBF29CE484222325 ^ (stype << 16) ^ (0x563A if fp_fast else 0x563B)
    return gxm_fnv1a(cg_src.encode("ascii"), seed)

# Built-in shaders (must match gxm_shader.c byte-for-byte)
CG_BLIT_VS = (
    "void main(\n"
    "  float2 aPos : POSITION,\n"
    "  float2 aUV  : TEXCOORD0,\n"
    "  out float4 oPos : POSITION,\n"
    "  out float2 oUV  : TEXCOORD0)\n"
    "{\n"
    "  oPos = float4(aPos.x, aPos.y, 0.0, 1.0);\n"
    "  oUV = aUV;\n"
    "}\n"
)

CG_BLIT_FS = (
    "float4 main(float2 oUV : TEXCOORD0, uniform sampler2D uS0) : COLOR\n"
    "{\n"
    "  return tex2D(uS0, oUV);\n"
    "}\n"
)

CG_GAMMA_FS = (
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
    "}\n"
)

CG_CLEAR_VS = (
    "void main(\n"
    "  float2 aPos : POSITION,\n"
    "  uniform float uClearZ,\n"
    "  out float4 oPos : POSITION)\n"
    "{\n"
    "  oPos = float4(aPos.x, aPos.y, uClearZ * 2.0 - 1.0, 1.0);\n"
    "}\n"
)

CG_CLEAR_FS = (
    "float4 main(uniform float4 uClearCol) : COLOR\n"
    "{\n"
    "  return uClearCol;\n"
    "}\n"
)

def gen_ffp_vs(rhw: int, has_col: int, has_spec: int, tex_mask: int) -> str:
    parts = [f"void main(\n  {'float4' if rhw else 'float3'} aV0 : POSITION,\n"]
    if has_col:
        parts.append("  float4 aV5 : COLOR0,\n")
    if has_spec:
        parts.append("  float4 aV6 : COLOR1,\n")
    for t in range(4):
        if tex_mask & (1 << t):
            parts.append(f"  float2 aV{7 + t} : TEXCOORD{t},\n")
    parts.append(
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
        "  out float  vFog  : FOG)\n{\n"
    )
    if rhw:
        parts.append(
            "  float w = aV0.w == 0.0 ? 1.0 : 1.0 / aV0.w;\n"
            "  float x = (aV0.x + 0.5 - uVP.x) / uVP.z * 2.0 - 1.0;\n"
            "  float y = 1.0 - (aV0.y + 0.5 - uVP.y) / uVP.w * 2.0;\n"
            "  o_pos = float4(x, y, saturate(aV0.z) * 2.0 - 1.0, 1.0) * w;\n"
            "  vFog = 1.0;\n"
        )
    else:
        parts.append(
            "  float4 p = float4(aV0.xyz, 1.0);\n"
            "  float4 q = float4(dot(p, uMVP[0]), dot(p, uMVP[1]), dot(p, uMVP[2]), dot(p, uMVP[3]));\n"
            "  o_pos = float4(q.x, q.y, q.z * 2.0 - q.w, q.w);\n"
            "  vFog = uFogP.z > 0.5 ? saturate((uFogP.y - q.w) / max(uFogP.y - uFogP.x, 0.0001)) : 1.0;\n"
        )
    parts.append(f"  vD0 = {'aV5.zyxw' if has_col else 'float4(1.0, 1.0, 1.0, 1.0)'};\n")
    parts.append(f"  vD1 = {'aV6.zyxw' if has_spec else 'float4(0.0, 0.0, 0.0, 0.0)'};\n")
    for t in range(4):
        if tex_mask & (1 << t):
            parts.append(f"  vT{t} = float4(aV{7 + t}, 0.0, 1.0);\n")
        else:
            parts.append(f"  vT{t} = float4(0.0, 0.0, 0.0, 1.0);\n")
    parts.append("}\n")
    return "".join(parts)

def emit_tss_arg(arg: int, stage: int, is_alpha: bool) -> str:
    sel = arg & 0x0F
    comp = (arg & 0x10) != 0
    arep = (arg & 0x20) != 0
    if sel == 0: base = "vD0"
    elif sel == 1: base = "vD0" if stage == 0 else "cur"
    elif sel == 2: base = f"t{stage}"
    elif sel == 3: base = "uTF"
    elif sel == 4: base = "vD1"
    elif sel == 5: base = "tmp"
    else: base = "cur"
    if is_alpha:
        return f"(1.0 - {base}.w)" if comp else f"{base}.w"
    sw = ".www" if arep else ".xyz"
    return f"(1.0 - {base}{sw})" if comp else f"{base}{sw}"

def gen_ffp_fs(stages, tex_mask: int, alpha_func: int, fog_on: int, spec_on: int, fadebox: int = 0) -> str:
    parts = []
    nstages = len(stages)
    for s in range(nstages):
        if tex_mask & (1 << s):
            parts.append(f"uniform sampler2D uS{s};\n")
    parts.append(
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
        "  float4 tmp = float4(0.0, 0.0, 0.0, 0.0);\n"
    )
    for s, (cop, ca1, ca2, aop, aa1, aa2) in enumerate(stages):
        if s == 0 and fadebox and (tex_mask & 1):
            bw = (fadebox >> 16) & 0xFFFF
            bh = (fadebox >> 2) & 0x3FFF
            du = (0.5 if ((fadebox >> 1) & 1) else -0.5) / float(bw if bw else 1)
            dv = (0.5 if (fadebox & 1) else -0.5) / float(bh if bh else 1)
            parts.append(f"  float4 t0 = tex2D(uS0, vT0.xy + float2({du:.9f}, {dv:.9f}));\n")
        elif tex_mask & (1 << s):
            parts.append(f"  float4 t{s} = tex2D(uS{s}, vT{s}.xy);\n")
        else:
            parts.append(f"  float4 t{s} = float4(1.0, 1.0, 1.0, 1.0);\n")
        a1 = emit_tss_arg(ca1, s, False)
        a2 = emit_tss_arg(ca2, s, False)
        if cop == 2: cexpr = a1
        elif cop == 3: cexpr = a2
        elif cop == 4: cexpr = f"{a1} * {a2}"
        elif cop == 5: cexpr = f"({a1} * {a2}) * 2.0"
        elif cop == 7: cexpr = f"{a1} + {a2}"
        else: cexpr = a1
        aa1s = emit_tss_arg(aa1, s, True)
        aa2s = emit_tss_arg(aa2, s, True)
        if aop == 1: aexpr = "vD0.w" if s == 0 else "cur.w"
        elif aop == 2: aexpr = aa1s
        elif aop == 3: aexpr = aa2s
        elif aop == 4: aexpr = f"{aa1s} * {aa2s}"
        else: aexpr = aa1s
        parts.append(f"  float3 c{s} = saturate({cexpr});\n")
        parts.append(f"  float a{s} = saturate({aexpr});\n")
        parts.append(f"  cur = float4(c{s}, a{s});\n")
    parts.append("  float4 col = cur;\n")
    if spec_on:
        parts.append("  col.xyz = saturate(col.xyz + vD1.xyz);\n")
    if 1 <= alpha_func < 8:
        parts.append("  float _a = floor(col.w * 255.0 + 0.5);\n  float _r = floor(uARef * 255.0 + 0.5);\n")
        if alpha_func == 1: parts.append("  discard;\n")
        elif alpha_func == 2: parts.append("  if (!(_a <  _r)) discard;\n")
        elif alpha_func == 3: parts.append("  if (!(_a == _r)) discard;\n")
        elif alpha_func == 4: parts.append("  if (!(_a <= _r)) discard;\n")
        elif alpha_func == 5: parts.append("  if (!(_a >  _r)) discard;\n")
        elif alpha_func == 6: parts.append("  if (!(_a != _r)) discard;\n")
        elif alpha_func == 7: parts.append("  if (!(_a >= _r)) discard;\n")
    if fog_on:
        parts.append("  col.xyz = lerp(uFogC.xyz, col.xyz, saturate(vFog));\n")
    parts.append("  return col;\n}\n")
    return "".join(parts)

def compile_one(job):
    cg_src, stype, fp_fast, out_dir = job
    h = shader_hash(cg_src, stype, fp_fast)
    out_path = os.path.join(out_dir, f"{h:016x}.gxp")
    if os.path.exists(out_path) and os.path.getsize(out_path) > 32:
        return ("cached", out_path, "")
    profile = "sce_vp_psp2" if stype == SHARK_VS else "sce_fp_psp2"
    cmd = [PSP2CGC, "-profile", profile, "-O3", "-nofastint"]
    if fp_fast:
        cmd.append("-fastprecision")
    with tempfile.NamedTemporaryFile("w", suffix=".cg", delete=False) as tf:
        tf.write(cg_src)
        in_path = tf.name
    try:
        r = subprocess.run(cmd + ["-o", out_path, in_path], capture_output=True, text=True)
        if r.returncode != 0:
            if os.path.exists(out_path):
                os.remove(out_path)
            return ("fail", out_path, r.stderr or r.stdout)
        return ("ok", out_path, "")
    finally:
        if os.path.exists(in_path):
            os.remove(in_path)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=r"f:\msys64\home\Akira\sh3vita-main\build\vpk-bundle\gxmcache")
    ap.add_argument("--cg-dir", default="")
    ap.add_argument("--merge-gxp-dir", default="")
    args = ap.parse_args()
    os.makedirs(args.out, exist_ok=True)

    jobs = [
        (CG_BLIT_VS,  SHARK_VS, False, args.out),
        (CG_BLIT_FS,  SHARK_FS, True,  args.out),
        (CG_GAMMA_FS, SHARK_FS, True,  args.out),
        (CG_CLEAR_VS, SHARK_VS, False, args.out),
        (CG_CLEAR_FS, SHARK_FS, True,  args.out),
    ]

    # All 128 FFP VS permutations
    for rhw in (0, 1):
        for col in (0, 1):
            for spec in (0, 1):
                for tm in range(16):
                    jobs.append((gen_ffp_vs(rhw, col, spec, tm), SHARK_VS, False, args.out))

    # Common SH3 FFP FS permutations (menus, text, HUD, shadow volumes, particles, fadeouts)
    common_stages = [
        [],
        [(2, 2, 1, 2, 2, 1)],  # SELECTARG1(TEX)
        [(2, 2, 1, 1, 2, 1)],  # SELECTARG1(TEX), alpha=DISABLE
        [(2, 2, 1, 4, 2, 1)],  # color=TEX, alpha=MOD(TEX,CUR)
        [(4, 2, 1, 4, 2, 1)],  # MOD(TEX,CUR) / MOD(TEX,CUR) (text, UI, sprites)
        [(4, 2, 1, 2, 2, 1)],  # MOD(TEX,CUR) / TEX
        [(4, 2, 1, 2, 1, 1)],  # MOD(TEX,CUR) / CUR
        [(4, 2, 1, 1, 2, 1)],  # MOD(TEX,CUR) / DISABLE
        [(4, 2, 3, 4, 2, 3)],  # MOD(TEX,TF) / MOD(TEX,TF)
        [(4, 2, 3, 2, 3, 1)],  # MOD(TEX,TF) / TF
        [(5, 2, 3, 2, 2, 1)],  # MOD2X(TEX,TF) / TEX (Konami logo fade)
        [(5, 2, 3, 4, 2, 3)],  # MOD2X(TEX,TF) / MOD(TEX,TF)
        [(5, 2, 3, 2, 3, 1)],  # MOD2X(TEX,TF) / TF
        [(5, 2, 1, 4, 2, 1)],  # MOD2X(TEX,CUR) / MOD(TEX,CUR)
        [(5, 2, 1, 2, 2, 1)],  # MOD2X(TEX,CUR) / TEX
        [(2, 0, 1, 2, 0, 1)],  # DIFFUSE / DIFFUSE
        [(2, 1, 1, 2, 1, 1)],  # CUR / CUR
        [(2, 3, 1, 2, 3, 1)],  # TF / TF
    ]
    for st in common_stages:
        for tm in (0, 1):
            for af in (0, 5, 6, 7):
                for fog in (0, 1):
                    jobs.append((gen_ffp_fs(st, tm, af, fog, 0, 0), SHARK_FS, True, args.out))
    # Fadebox 672x384 exact copy variants
    for fb_bits in range(4):
        fb = (672 << 16) | (384 << 2) | fb_bits
        for st in ([(2, 2, 1, 2, 2, 1)], [(4, 2, 1, 4, 2, 1)], [(4, 2, 3, 4, 2, 3)]):
            jobs.append((gen_ffp_fs(st, 1, 0, 0, 0, fb), SHARK_FS, True, args.out))

    # Optional extra .cg files emitted by tools/dxa_to_cg (<hash>_<stype>_<fast>.cg)
    if args.cg_dir and os.path.isdir(args.cg_dir):
        for fn in os.listdir(args.cg_dir):
            if not fn.endswith(".cg"):
                continue
            parts = fn[:-3].split("_")
            if len(parts) != 3:
                continue
            stype, fp_fast = int(parts[1]), int(parts[2]) != 0
            src = open(os.path.join(args.cg_dir, fn), "r", encoding="ascii").read()
            jobs.append((src, stype, fp_fast, args.out))

    # Deduplicate by hash
    uniq = {}
    for j in jobs:
        h = shader_hash(j[0], j[1], j[2])
        uniq[h] = j
    job_list = list(uniq.values())

    ok = cached = fail = 0
    with concurrent.futures.ThreadPoolExecutor(max_workers=os.cpu_count() or 8) as ex:
        for status, path, err in ex.map(compile_one, job_list):
            if status == "ok": ok += 1
            elif status == "cached": cached += 1
            else:
                fail += 1
                print(f"FAIL {path}: {err}", file=sys.stderr)
    print(f"Precompile done: ok={ok} cached={cached} fail={fail} total={len(job_list)}")

    # Merge any console-harvested .gxp files (without overwriting freshly compiled ones)
    if args.merge_gxp_dir and os.path.isdir(args.merge_gxp_dir):
        import shutil
        merged = 0
        for fn in os.listdir(args.merge_gxp_dir):
            if fn.endswith(".gxp") and len(fn) == 20:
                dst = os.path.join(args.out, fn)
                if not os.path.exists(dst):
                    shutil.copy2(os.path.join(args.merge_gxp_dir, fn), dst)
                    merged += 1
        print(f"Merged {merged} console-harvested .gxp files from {args.merge_gxp_dir}")

    # Pack all .gxp files in args.out into a single 16-byte-aligned archive (app0:gxmcache.bin)
    import struct
    entries = []
    for fn in os.listdir(args.out):
        if fn.endswith(".gxp") and len(fn) == 20:
            try:
                h = int(fn[:16], 16)
            except ValueError:
                continue
            data = open(os.path.join(args.out, fn), "rb").read()
            if data[:4] == b"GXP\x00":
                entries.append((h, data))
    entries.sort(key=lambda e: e[0])
    pack_path = os.path.join(os.path.dirname(args.out.rstrip("/\\")), "gxmcache.bin")
    hdr_sz = 16 + len(entries) * 16
    off = (hdr_sz + 15) & ~15
    toc = bytearray()
    payload = bytearray(b"\x00" * (off - hdr_sz))
    for h, data in entries:
        toc += struct.pack("<QII", h, off, len(data))
        payload += data
        pad = (-len(data)) & 15
        if pad:
            payload += b"\x00" * pad
        off += len(data) + pad
    with open(pack_path, "wb") as pf:
        pf.write(b"GXMC1\x00\x00\x00")
        pf.write(struct.pack("<II", len(entries), 0))
        pf.write(toc)
        pf.write(payload)
    print(f"Packed {len(entries)} shaders -> {pack_path} ({os.path.getsize(pack_path)} bytes)")
    return 0

if __name__ == "__main__":
    sys.exit(main())
