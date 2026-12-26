#!/usr/bin/env python3
"""
Offline D3D8 vs.1.1 assembler + Silent Hill 3 dynamic vertex shader enumerator.
Verifies 100% bit-for-bit match against all 106 existing vs.1.1 entries in
sh3dxa1.bin, then enumerates all lighting/fog/skinning/tail permutations
SH3 can generate at runtime (including muzzle-flash point lights, spot lights,
radial fog, etc.) and writes an expanded sh3dxa1.bin.
"""
import argparse
import os
import re
import struct
import sys

# D3D8 VS 1.1 opcodes (D3DSIO_*)
OPCODES = {
    "nop":  0, "mov":  1, "add":  2, "sub":  3, "mad":  4,
    "mul":  5, "rcp":  6, "rsq":  7, "dp3":  8, "dp4":  9,
    "min": 10, "max": 11, "slt": 12, "sge": 13, "exp": 14,
    "log": 15, "lit": 16, "dst": 17, "lrp": 18, "frc": 19,
    "m4x4": 20, "m4x3": 21, "m3x4": 22, "m3x3": 23, "m3x2": 24,
    "expp": 46, "logp": 47,
}

# Register types (D3DSPR_*, shifted to bits 28..30)
REG_TEMP    = 0  # r0..r11
REG_INPUT   = 1  # v0..v15
REG_CONST   = 2  # c0..c95
REG_ADDR    = 3  # a0
REG_RASTOUT = 4  # oPos(0), oFog(1), oPts(2)
REG_ATTROUT = 5  # oD0(0), oD1(1)
REG_TEXOUT  = 6  # oT0..oT3

COMP_MAP = {"x": 0, "y": 1, "z": 2, "w": 3, "r": 0, "g": 1, "b": 2, "a": 3}

def parse_reg(tok: str):
    """Parse register name -> (reg_type, reg_num, rel_addr, suffix)."""
    rel = False
    if "[" in tok:
        # e.g. c[a0.x+48] or c[0]
        m = re.match(r"^c\[(?:a0\.x\s*\+\s*)?(\d+)\](.*)$", tok)
        if not m:
            raise ValueError(f"Unsupported indexed reg: {tok}")
        rel = "a0.x" in tok
        return REG_CONST, int(m.group(1)), rel, m.group(2).lstrip(".")
    parts = tok.split(".", 1)
    base = parts[0]
    suf = parts[1] if len(parts) > 1 else ""
    if base == "oPos": return REG_RASTOUT, 0, False, suf
    if base == "oFog": return REG_RASTOUT, 1, False, suf
    if base == "oPts": return REG_RASTOUT, 2, False, suf
    if base == "oD0":  return REG_ATTROUT, 0, False, suf
    if base == "oD1":  return REG_ATTROUT, 1, False, suf
    if base.startswith("oT"): return REG_TEXOUT, int(base[2:]), False, suf
    if base.startswith("r"):  return REG_TEMP, int(base[1:]), False, suf
    if base.startswith("v"):  return REG_INPUT, int(base[1:]), False, suf
    if base.startswith("c"):  return REG_CONST, int(base[1:]), False, suf
    if base == "a0":          return REG_ADDR, 0, False, suf
    raise ValueError(f"Unknown reg: {tok}")

def encode_dst(tok: str) -> int:
    rt, rn, _, suf = parse_reg(tok)
    if suf:
        mask = 0
        for ch in suf:
            mask |= 1 << COMP_MAP[ch]
    else:
        mask = 0xF
    return 0x80000000 | (rt << 28) | (mask << 16) | rn

def encode_src(tok: str) -> int:
    neg = False
    if tok.startswith("-"):
        neg = True
        tok = tok[1:]
    rt, rn, rel, suf = parse_reg(tok)
    if not suf:
        swiz = 0xE4  # .xyzw
    else:
        cs = [COMP_MAP[ch] for ch in suf]
        while len(cs) < 4:
            cs.append(cs[-1])
        swiz = cs[0] | (cs[1] << 2) | (cs[2] << 4) | (cs[3] << 6)
    mod = (1 << 24) if neg else 0
    rel_bit = (1 << 13) if rel else 0
    return 0x80000000 | (rt << 28) | mod | (swiz << 16) | rel_bit | rn

def assemble_vs11(src: str) -> bytes:
    toks = [0xFFFE0101]
    for raw in src.splitlines():
        line = raw.split(";")[0].strip()
        if not line or line.startswith("vs."):
            continue
        m = re.match(r"^([a-z0-9]+)\s+(.*)$", line)
        if not m:
            raise ValueError(f"Bad line: {line!r}")
        op_name, rest = m.group(1), m.group(2)
        op = OPCODES[op_name]
        args = [a.strip() for a in rest.split(",")]
        if op_name == "sub":
            # D3DX8 assembles `sub d, a, b` as `add d, a, -b`
            op = OPCODES["add"]
            toks.append(op)
            toks.append(encode_dst(args[0]))
            toks.append(encode_src(args[1]))
            toks.append(encode_src(args[2]) ^ (1 << 24))
            continue
        toks.append(op)
        toks.append(encode_dst(args[0]))
        for a in args[1:]:
            toks.append(encode_src(a))
    toks.append(0x0000FFFF)
    return struct.pack(f"<{len(toks)}I", *toks)

def strip_comments(code: bytes) -> bytes:
    toks = struct.unpack(f"<{len(code)//4}I", code)
    out = []
    i = 0
    while i < len(toks):
        t = toks[i]
        if (t & 0xFFFF) == 0xFFFE and i > 0:
            n = (t >> 16) & 0xFFFF
            i += 1 + n
            continue
        out.append(t)
        i += 1
    return struct.pack(f"<{len(out)}I", *out)

def load_dxa(path: str):
    d = open(path, "rb").read()
    assert d[:8] == b"SH3DXA1\x00"
    off = 8
    entries = []
    while off + 12 <= len(d):
        fl, sl, cl = struct.unpack_from("<III", d, off)
        off += 12
        src = d[off:off+sl]
        code = d[off+sl:off+sl+cl]
        off += sl + cl
        entries.append((fl, src, code))
    return entries

def save_dxa(path: str, entries):
    os.makedirs(os.path.dirname(os.path.abspath(path)), exist_ok=True)
    with open(path, "wb") as f:
        f.write(b"SH3DXA1\x00")
        for fl, src, code in entries:
            f.write(struct.pack("<III", fl, len(src), len(code)))
            f.write(src)
            f.write(code)

def enumerate_sh3_vs(entries):
    """Expand World and Character vs.1.1 families across all fog/dir/point/spot/tail combos."""
    # Exact snippets extracted from sh3.exe (0x2b49c0..0x2b63d0)
    W_HDR = (
        "vs.1.1\nm4x3 r2,v0,c8\nm3x3 r3,v3,c8\nmov r2.w,c0.x\n"
        "m4x4 r11,r2,c2\nmov oPos,r11\nmov r0,c0.y\nmov oT0.xy,v4\n"
    )
    W_FOGS = [
        "",
        "rcp r11,r11.w\nmad r11,c6.x,r11,c6.y\nmin r11,r11,c0.x\nmax oFog,r11,c0.y\n",
        "rcp r11,r11.w\nmad r11,c6.x,r11,c6.y\nsub r4,r2,c70\ndp3 r1.x,r4,r4\nrsq r1.x,r1.x\nmad r11.y,c71.z,r1.x,c71.w\nmin r11,r11,c0.x\nmax r11,r11,c0.y\nmul oFog,r11.x,r11.y\n",
    ]
    W_DIRS = [
        "",
        "m3x3 r9,r3,c72\nmax r9,r9,c0.y\nm3x3 r8,r9,c76\nadd r0,r0,r8\n",
    ]
    W_PTS = [
        "",
        "sub r4,r2,c16\ndp3 r1.x,r4,r4\nrsq r1.x,r1.x\nm3x3 oT3,r4,c80\nmul r4,r4,r1.x\ndp3 r8.x,r4,r3\nmad r8.z,c24.x,r1.x,c24.y\nmin r8.z,r8.z,c0.x\nmax r8.xz,r8.xxzz,c0.y\nmul r11.x,r8.x,r8.z\n",
        "sub r4,r2,c16\nsub r5,r2,c17\ndp3 r1.x,r4,r4\ndp3 r1.y,r5,r5\nrsq r1.x,r1.x\nrsq r1.y,r1.y\nm3x3 oT3,r4,c80\nmul r4,r4,r1.x\nmul r5,r5,r1.y\ndp3 r8.x,r4,r3\ndp3 r8.y,r5,r3\nmad r8.zw,c24.xxxz,r1.xxxy,c24.xxyw\nmin r8.zw,r8.xxzw,c0.x\nmax r8.xyzw,r8.xyzw,c0.y\nmul r11.xy,r8.xy,r8.zw\nmad r0,r11.y,c21,r0\n",
        "sub r4,r2,c16\nsub r5,r2,c17\nsub r6,r2,c18\ndp3 r1.x,r4,r4\ndp3 r1.y,r5,r5\ndp3 r1.z,r6,r6\nrsq r1.x,r1.x\nrsq r1.y,r1.y\nrsq r1.z,r1.z\nm3x3 oT3,r4,c80\nmul r4,r4,r1.x\nmul r5,r5,r1.y\nmul r6,r6,r1.z\ndp3 r8.x,r4,r3\ndp3 r8.y,r5,r3\ndp3 r8.z,r6,r3\nmax r8.xyz,r8.xyz,c0.y\nmad r9.xy,c24.xz,r1.xy,c24.yw\nmad r9.z,c25.xxx,r1.xxz,c25.xxy\nmin r9.xyz,r9.xyz,c0.x\nmax r9.xyz,r9.xyz,c0.y\nmul r11.xyz,r8.xyz,r9\nmad r0,r11.y,c21,r0\nmad r0,r11.z,c22,r0\n",
        "sub r4,r2,c16\nsub r5,r2,c17\nsub r6,r2,c18\nsub r7,r2,c19\ndp3 r1.x,r4,r4\ndp3 r1.y,r5,r5\ndp3 r1.z,r6,r6\ndp3 r1.w,r7,r7\nrsq r1.x,r1.x\nrsq r1.y,r1.y\nrsq r1.z,r1.z\nrsq r1.w,r1.w\nm3x3 oT3,r4,c80\nmul r4,r4,r1.x\nmul r5,r5,r1.y\nmul r6,r6,r1.z\nmul r7,r7,r1.w\ndp3 r8.x,r4,r3\ndp3 r8.y,r5,r3\ndp3 r8.z,r6,r3\ndp3 r8.w,r7,r3\nmax r8.xyzw,r8.xyzw,c0.y\nmad r9.xy,c24.xz,r1.xy,c24.yw\nmad r9.zw,c25.xxxz,r1.xxzw,c25.xxyw\nmin r9.xyzw,r9.xyzw,c0.x\nmax r9.xyzw,r9.xyzw,c0.y\nmul r11.xyzw,r8.xyzw,r9\nmad r0,r11.y,c21,r0\nmad r0,r11.z,c22,r0\nmad r0,r11.w,c23,r0\n",
    ]
    W_SPOTS = [
        "",
        "sub r4,r2,c32\ndp3 r6.x,r4,r4\nrsq r6.x,r6.x\nmul r4,r4,r6.x\ndp3 r6.z,r4,r3\ndp3 r6.y,r4,c36\nmad r6.xy,c44.xz,r6.xy,c44.yw\nmin r6.xy,r6.xy,c0.x\nmax r6.xyz,r6.xyz,c0.y\nmul r6.z,r6.z,r6.x\nmul r6.z,r6.z,r6.y\nmad r0,r6.z,c40,r0\n",
        "sub r4,r2,c32\nsub r5,r2,c33\ndp3 r9.x,r4,r4\ndp3 r9.y,r5,r5\nrsq r9.x,r9.x\nrsq r9.y,r9.y\nmul r4,r4,r9.x\nmul r5,r5,r9.y\ndp3 r8.x,r4,r3\ndp3 r8.y,r5,r3\nmax r8.xy,r8.xy,c0.y\ndp3 r9.z,r4,c36\ndp3 r9.w,r5,c37\nmad r9.xz,c44.xxzz,r9.xxzz,c44.yyww\nmad r9.yw,c45.xxzz,r9.yyww,c45.yyww\nmin r9.xyzw,r9.xyzw,c0.x\nmax r9.xyzw,r9.xyzw,c0.y\nmul r8.xy,r8.xy,r9.xy\nmul r8.xy,r8.xy,r9.zw\nmad r0,r8.x,c40,r0\nmad r0,r8.y,c41,r0\n",
    ]

    C_FOGS = [
        "",
        "rcp r11,r11.w\nmad r11,c1.x,r11,c1.y\nmin r11,r11,c0.x\nmax oFog,r11,c0.y\n",
        "rcp r11,r11.w\nmad r11,c1.x,r11,c1.y\nsub r4,r2,c26\ndp3 r1.x,r4,r4\nrsq r1.x,r1.x\nmad r11.y,c27.z,r1.x,c27.w\nmin r11,r11,c0.x\nmax r11,r11,c0.y\nmul oFog,r11.x,r11.y\n",
    ]
    C_DIR = "m3x4 r9,-r3,c8\nmax r9,r9,c0.y\nm4x3 r0,r9,c12\n"
    C_PTS = [
        "",
        "sub r4,r2,c16\ndp3 r1.x,r4,r4\nrsq r1.x,r1.x\nmul r4,r4,r1.x\ndp3 r8.x,r4,-r3\nmul r8.z,c24.x,r1.x\nadd r8.z,r8.z,c25.x\nmin r8.z,r8.z,c0.x\nmax r8.xz,r8.xxzz,c0.y\nmul r8.x,r8.x,r8.z\nmad r0,r8.x,c20,r0\n",
        "sub r4,r2,c16\nsub r5,r2,c17\ndp3 r1.x,r4,r4\ndp3 r1.y,r5,r5\nrsq r1.x,r1.x\nrsq r1.y,r1.y\nmul r4,r4,r1.x\nmul r5,r5,r1.y\ndp3 r8.x,r4,-r3\ndp3 r8.y,r5,-r3\nmul r8.zw,c24.xxxy,r1.xxxy\nadd r8.zw,r8.xxzw,c25.xxxy\nmin r8.zw,r8.xxzw,c0.x\nmax r8.xyzw,r8.xyzw,c0.y\nmul r8.xy,r8.xy,r8.zw\nmad r0,r8.x,c20,r0\nmad r0,r8.y,c21,r0\n",
        "sub r4,r2,c16\nsub r5,r2,c17\nsub r6,r2,c18\ndp3 r1.x,r4,r4\ndp3 r1.y,r5,r5\ndp3 r1.z,r6,r6\nrsq r1.x,r1.x\nrsq r1.y,r1.y\nrsq r1.z,r1.z\nmul r4,r4,r1.x\nmul r5,r5,r1.y\nmul r6,r6,r1.z\ndp3 r8.x,r4,-r3\ndp3 r8.y,r5,-r3\ndp3 r8.z,r6,-r3\nmax r8.xyz,r8.xyz,c0.y\nmul r9.xyz,c24.xyz,r1.xyz\nadd r9.xyz,r9.xyz,c25.xyz\nmin r9.xyz,r9.xyz,c0.x\nmax r9.xyz,r9.xyz,c0.y\nmul r8.xyz,r8.xyz,r9\nmad r0,r8.x,c20,r0\nmad r0,r8.y,c21,r0\nmad r0,r8.z,c22,r0\n",
        "sub r4,r2,c16\nsub r5,r2,c17\nsub r6,r2,c18\nsub r7,r2,c19\ndp3 r1.x,r4,r4\ndp3 r1.y,r5,r5\ndp3 r1.z,r6,r6\ndp3 r1.w,r7,r7\nrsq r1.x,r1.x\nrsq r1.y,r1.y\nrsq r1.z,r1.z\nrsq r1.w,r1.w\nmul r4,r4,r1.x\nmul r5,r5,r1.y\nmul r6,r6,r1.z\nmul r7,r7,r1.w\ndp3 r8.x,r4,-r3\ndp3 r8.y,r5,-r3\ndp3 r8.z,r6,-r3\ndp3 r8.w,r7,-r3\nmax r8.xyzw,r8.xyzw,c0.y\nmul r9.xyzw,c24.xyzw,r1.xyzw\nadd r9.xyzw,r9.xyzw,c25.xyzw\nmin r9.xyzw,r9.xyzw,c0.x\nmax r9.xyzw,r9.xyzw,c0.y\nmul r8.xyzw,r8.xyzw,r9\nmad r0,r8.x,c20,r0\nmad r0,r8.y,c21,r0\nmad r0,r8.z,c22,r0\nmad r0,r8.w,c23,r0\n",
    ]
    C_SPOTS = [
        "",
        "sub r4,r2,c32\ndp3 r1.x,r4,r4\nrsq r1.x,r1.x\nmul r4,r4,r1.x\ndp3 r8.z,r4,-r3\nmul r8.x,c44.x,r1.x\nadd r8.x,r8.x,c45.x\ndp3 r8.y,r4,c36\nmul r8.y,r8.y,c46.x\nadd r8.y,r8.y,c47.x\nmin r8.xy,r8.xy,c0.x\nmax r8.xyz,r8.xyz,c0.y\nmul r8.x,r8.x,r8.y\nmul r8.x,r8.x,r8.z\nmad r0,r8.x,c40,r0\n",
        "sub r4,r2,c32\nsub r5,r2,c33\ndp3 r1.x,r4,r4\ndp3 r1.y,r5,r5\nrsq r1.x,r1.x\nrsq r1.y,r1.y\nmul r4,r4,r1.x\nmul r5,r5,r1.y\ndp3 r8.x,r4,-r3\ndp3 r8.y,r5,-r3\nmax r8.xy,r8.xy,c0.y\nmul r9.xy,c44.xy,r1.xy\nadd r9.xy,r9.xy,c45.xy\ndp3 r9.z,r4,c36\ndp3 r9.w,r5,c37\nmul r9.zw,r9.xxzw,c46.xxxy\nadd r9.zw,r9.xxzw,c47.xxxy\nmin r9.xyzw,r9.xyzw,c0.x\nmax r9.xyzw,r9.xyzw,c0.y\nmul r8.xy,r8.xy,r9.xy\nmul r8.xy,r8.xy,r9.zw\nmad r0,r8.x,c40,r0\nmad r0,r8.y,c41,r0\n",
    ]

    # Collect exact lit headers and tails from existing sh3dxa1.bin
    c_hdrs = set()
    w_tails = set()
    c_tails = set()
    for fl, src_b, _ in entries:
        src = src_b.decode("ascii", errors="replace")
        if not src.lstrip().startswith("vs.1.1") or "mov oT0.xy,v4\n" not in src:
            continue
        h, rest = src.split("mov oT0.xy,v4\n", 1)
        full_h = h + "mov oT0.xy,v4\n"
        if "m4x3 r2,v0,c8" in full_h:
            for mk in ("add r0,r0,c48\n", "add r0,r0,c54\n"):
                i = rest.find(mk)
                if i >= 0:
                    w_tails.add(rest[i:])
                    break
        elif "m3x3 r3," in full_h or "mov r3,v3" in full_h:
            c_hdrs.add(full_h)
            i = rest.find("mul r0,r0,c7\n")
            if i >= 0:
                c_tails.add(rest[i:])

    out = list(entries)
    seen = {(fl, src_b) for fl, src_b, _ in entries}
    added = 0

    def add_src(src: str):
        nonlocal added
        sb = src.encode("ascii")
        if (1, sb) in seen:
            return
        seen.add((1, sb))
        out.append((1, sb, assemble_vs11(src)))
        added += 1

    # 1) World VS permutations
    for fog in W_FOGS:
        for d in W_DIRS:
            for pt in W_PTS:
                for sp in W_SPOTS:
                    for tail in sorted(w_tails):
                        add_src(W_HDR + fog + d + pt + sp + tail)

    # 2) Character/Skinned VS permutations
    for ch in sorted(c_hdrs):
        for fog in C_FOGS:
            for pt in C_PTS:
                for sp in C_SPOTS:
                    for tail in sorted(c_tails):
                        add_src(ch + fog + C_DIR + pt + sp + tail)

    print(f"Enumerated +{added} new VS shaders (total {len(out)} entries in sh3dxa1.bin)")
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--in", dest="inp", required=True)
    ap.add_argument("--out", dest="out", default=None)
    ap.add_argument("--verify-only", action="store_true")
    args = ap.parse_args()

    entries = load_dxa(args.inp)
    ok = fail = 0
    for idx, (fl, src_b, orig_code) in enumerate(entries):
        src = src_b.decode("ascii", errors="replace")
        if not src.lstrip().startswith("vs.1.1"):
            continue
        got = assemble_vs11(src)
        ref = strip_comments(orig_code)
        if got == ref:
            ok += 1
        else:
            fail += 1
            if fail <= 3:
                print(f"MISMATCH entry {idx}: got {len(got)}B ref {len(ref)}B")
                gt = struct.unpack(f"<{len(got)//4}I", got)
                rt = struct.unpack(f"<{len(ref)//4}I", ref)
                for j, (a, b) in enumerate(zip(gt, rt)):
                    if a != b:
                        print(f"  tok[{j}]: got {a:08x} ref {b:08x}")
                        break
    print(f"Assembler self-test: {ok}/{ok+fail} exact bit-for-bit matches!")
    if fail:
        return 1
    if args.verify_only or not args.out:
        return 0
    expanded = enumerate_sh3_vs(entries)
    save_dxa(args.out, expanded)
    print(f"Wrote {args.out} ({os.path.getsize(args.out)} bytes)")
    return 0

if __name__ == "__main__":
    sys.exit(main())
