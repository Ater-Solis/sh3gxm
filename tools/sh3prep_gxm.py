#!/usr/bin/env python3
"""
Silent Hill 3 Vita (native sceGxm) Data Preparer — GUI + CLI.
Zero external Python dependencies (Python 3 stdlib only).

Verifies the PC installation of Silent Hill 3, copies sh3.exe and data/ into
<out>/sh3/, decrypts the 7 encrypted PC movies (data/movie/*.000) and converts
them to Vita hardware-accelerated H.264/AAC MP4s via ffmpeg when available,
cleans stale legacy cache files, and writes sh3vita.json.
"""
import argparse
import hashlib
import json
import os
import shutil
import struct
import subprocess
import sys
import threading
from pathlib import Path

EXE_NAME = "sh3.exe"
EXE_SHA256 = "a51f956bd5be21fd704c4d19cf0674a175d002081da43b1d377be83226c36e5e"
DATA_DIR = "data"
LANGUAGES = ["English", "French", "German", "Italian", "Spanish"]
MOVIE_NAMES = ["op", "ed_b", "ed_u", "ed_n", "henshin", "huxx", "muxx"]
MOVIE_HEADER = 0x8000
MOVIE_CHUNK = 0x1000
LCG_MULT = 0x5D588B65
VERSION = "1.0.0-gxm"


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        while True:
            chunk = f.read(1 << 20)
            if not chunk:
                break
            h.update(chunk)
    return h.hexdigest()


def is_encrypted_movie(rel: Path) -> bool:
    parts = rel.parts
    return (
        len(parts) == 3
        and parts[0] == DATA_DIR
        and parts[1] == "movie"
        and any(parts[2] == f"{name}.000" for name in MOVIE_NAMES)
    )


def find_ffmpeg() -> str | None:
    env = os.environ.get("SH3PREP_FFMPEG")
    candidates = [env] if env else []
    candidates.append("ffmpeg")
    for cand in candidates:
        if not cand:
            continue
        try:
            kw = {}
            if sys.platform == "win32":
                kw["creationflags"] = 0x08000000  # CREATE_NO_WINDOW
            r = subprocess.run(
                [cand, "-version"],
                stdout=subprocess.DEVNULL,
                stderr=subprocess.DEVNULL,
                **kw,
            )
            if r.returncode == 0:
                return cand
        except OSError:
            pass
    return None


def movie_base_state(header: bytes) -> int:
    seed = (
        header[0x2DDE]
        | (header[0x3D40] << 8)
        | (header[0x2A5C] << 16)
        | (header[0x55E2] << 24)
    )
    state = seed & 0xFFFFFFFF
    for _ in range(MOVIE_HEADER // 4):
        state = (state * LCG_MULT + 1) & 0xFFFFFFFF
    return state


def decrypt_movie(src: Path, dst: Path) -> int:
    with src.open("rb") as fin:
        header = fin.read(MOVIE_HEADER)
        if len(header) != MOVIE_HEADER:
            raise ValueError(f"{src.name}: movie file too small")
        base = movie_base_state(header)
        total = 0
        first = True
        # Precompute the 1024-word periodic keystream once per file for fast decryption
        keystream = bytearray(MOVIE_CHUNK)
        state = base
        for off in range(0, MOVIE_CHUNK, 4):
            state = (state * LCG_MULT + 1) & 0xFFFFFFFF
            struct.pack_into("<I", keystream, off, state)
        ks_int = int.from_bytes(keystream, "little")

        with dst.open("wb") as fout:
            while True:
                buf = fin.read(MOVIE_CHUNK)
                if not buf:
                    break
                n = len(buf)
                aligned = n & ~3
                if aligned == MOVIE_CHUNK:
                    plain = (int.from_bytes(buf, "little") ^ ks_int).to_bytes(
                        MOVIE_CHUNK, "little"
                    )
                else:
                    out = bytearray(buf)
                    for off in range(0, aligned, 4):
                        out[off] ^= keystream[off]
                        out[off + 1] ^= keystream[off + 1]
                        out[off + 2] ^= keystream[off + 2]
                        out[off + 3] ^= keystream[off + 3]
                    plain = bytes(out)
                if first:
                    if plain[:4] != b"\x00\x00\x01\xba":
                        raise ValueError(
                            f"{src.name}: not a Silent Hill 3 movie (bad pack header)"
                        )
                    first = False
                fout.write(plain)
                total += n
    return total


def convert_to_mp4(ffmpeg: str, mpg: Path, mp4: Path) -> None:
    kw = {}
    if sys.platform == "win32":
        kw["creationflags"] = 0x08000000
    cmd = [
        ffmpeg, "-nostdin", "-v", "error", "-y", "-i", str(mpg),
        "-map", "0:v:0", "-map", "0:a:0?",
        "-c:v", "libx264", "-profile:v", "baseline", "-level", "3.1",
        "-pix_fmt", "yuv420p", "-crf", "18",
        "-c:a", "aac", "-ar", "48000", "-ac", "2",
        "-movflags", "+faststart",
        str(mp4),
    ]
    r = subprocess.run(cmd, stdout=subprocess.DEVNULL, stderr=subprocess.PIPE, **kw)
    if r.returncode != 0:
        mp4.unlink(missing_ok=True)
        raise RuntimeError(r.stderr.decode("utf-8", errors="replace").strip())


def write_movie_header(src: Path, dst: Path) -> None:
    with src.open("rb") as fin:
        head = fin.read(MOVIE_HEADER)
    if len(head) != MOVIE_HEADER:
        raise ValueError(f"{src.name}: truncated movie header")
    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_bytes(head)


def check_installation(game_dir: Path) -> dict:
    exe = game_dir / EXE_NAME
    if not exe.is_file():
        raise FileNotFoundError(f"{EXE_NAME} not found in {game_dir}")
    digest = sha256_file(exe)
    if digest != EXE_SHA256:
        raise ValueError(
            f"Unsupported {EXE_NAME} (SHA-256 {digest}).\n"
            f"Expected: {EXE_SHA256}"
        )
    data = game_dir / DATA_DIR
    if not data.is_dir():
        raise FileNotFoundError(f"Missing folder '{DATA_DIR}' in {game_dir}")
    movies_dir = data / "movie"
    for name in MOVIE_NAMES:
        if not (movies_dir / f"{name}.000").is_file():
            raise FileNotFoundError(f"Missing {DATA_DIR}/movie/{name}.000")

    files: list[tuple[Path, Path]] = [(exe, Path(EXE_NAME))]
    for root, dirs, fnames in os.walk(data):
        dirs.sort()
        fnames.sort()
        root_p = Path(root)
        rel_root = root_p.relative_to(game_dir)
        for fn in fnames:
            rel = rel_root / fn
            if not is_encrypted_movie(rel):
                files.append((root_p / fn, rel))

    total_bytes = sum(src.stat().st_size for src, _ in files)
    return {
        "files": files,
        "bytes": total_bytes,
        "movies": movies_dir,
    }


def cleanup_legacy_caches(dst_root: Path) -> None:
    """Remove stale vitaGL or old writable shader caches; GXM shaders live in app0:."""
    for stale_file in ("shaders.bin", "d3dxcache-sh3dxa1.bin"):
        p = dst_root / stale_file
        if p.is_file():
            p.unlink(missing_ok=True)
    stale_dir = dst_root / "gxmcache"
    if stale_dir.is_dir():
        shutil.rmtree(stale_dir, ignore_errors=True)


def prepare(
    plan: dict,
    out_dir: Path,
    language: str = "English",
    convert_movies: bool = True,
    progress=None,
) -> tuple[Path, dict]:
    if language not in LANGUAGES:
        raise ValueError(f"Unsupported language '{language}' (choose from {', '.join(LANGUAGES)})")

    dst_root = out_dir / "sh3"
    dst_root.mkdir(parents=True, exist_ok=True)
    cleanup_legacy_caches(dst_root)

    done = 0
    total = plan["bytes"]
    for src, rel in plan["files"]:
        dst = dst_root / rel
        size = src.stat().st_size
        if progress:
            progress(done, total, str(rel))
        same = dst.is_file() and dst.stat().st_size == size
        if same and rel == Path(EXE_NAME):
            same = sha256_file(dst) == EXE_SHA256
        if not same:
            dst.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(src, dst)
        done += size

    movie_dir = dst_root / "movie"
    movie_dir.mkdir(parents=True, exist_ok=True)
    ffmpeg = find_ffmpeg() if convert_movies else None
    report = {
        "decrypted": 0,
        "mp4": 0,
        "ffmpeg_missing": convert_movies and ffmpeg is None,
        "failed": [],
    }

    for name in MOVIE_NAMES:
        src = plan["movies"] / f"{name}.000"
        stub = dst_root / DATA_DIR / "movie" / f"{name}.000"
        stub.parent.mkdir(parents=True, exist_ok=True)
        mpg = movie_dir / f"{name}.mpg"
        mp4 = movie_dir / f"{name}.mp4"
        has_mp4 = mp4.is_file() and mp4.stat().st_size > 0

        if not (ffmpeg and has_mp4):
            if progress:
                progress(done, total, f"movie/{name}.mpg")
            expected_mpg = src.stat().st_size - MOVIE_HEADER
            if not (mpg.is_file() and mpg.stat().st_size == expected_mpg):
                try:
                    decrypt_movie(src, mpg)
                except Exception as e:
                    mpg.unlink(missing_ok=True)
                    report["failed"].append(f"{name}: {e}")
                    shutil.copy2(src, stub)
                    continue
        report["decrypted"] += 1

        if ffmpeg:
            if progress:
                progress(done, total, f"movie/{name}.mp4")
            if not has_mp4:
                try:
                    convert_to_mp4(ffmpeg, mpg, mp4)
                except Exception as e:
                    mp4.unlink(missing_ok=True)
                    report["failed"].append(f"{name}.mp4: {e}")
                    shutil.copy2(src, stub)
                    continue
            mpg.unlink(missing_ok=True)
            write_movie_header(src, stub)
            report["mp4"] += 1
        else:
            shutil.copy2(src, stub)

    manifest = {
        "format": 1,
        "backend": "gxm",
        "exe_sha256": EXE_SHA256,
        "language": language,
        "files": len(plan["files"]),
        "bytes": plan["bytes"],
        "movies_decrypted": report["decrypted"],
        "movies_mp4": report["mp4"],
        "created_by": f"sh3prep_gxm {VERSION}",
    }
    (dst_root / "sh3vita.json").write_text(
        json.dumps(manifest, indent=2) + "\n", encoding="utf-8"
    )
    if progress:
        progress(total, total, "sh3vita.json")
    return dst_root, report


def run_gui() -> int:
    import tkinter as tk
    from tkinter import filedialog, messagebox, ttk

    root = tk.Tk()
    root.title(f"Silent Hill 3 Vita (GXM) Preparer {VERSION}")
    root.resizable(False, False)

    game_var = tk.StringVar()
    out_var = tk.StringVar()
    lang_var = tk.StringVar(value="English")
    mp4_var = tk.BooleanVar(value=True)
    status_var = tk.StringVar(
        value="Select your Silent Hill 3 PC folder and an output folder (copy result to ux0:data/sh3/)."
    )

    frm = ttk.Frame(root, padding=14)
    frm.grid(sticky="nsew")

    ttk.Label(frm, text="SH3 PC folder (containing sh3.exe & data/):").grid(row=0, column=0, sticky="w")
    ttk.Entry(frm, textvariable=game_var, width=52).grid(row=1, column=0, padx=(0, 6))
    ttk.Button(
        frm, text="Browse...",
        command=lambda: game_var.set(filedialog.askdirectory(title="Select SH3 PC folder") or game_var.get()),
    ).grid(row=1, column=1)

    ttk.Label(frm, text="Output folder (creates sh3/ inside it):").grid(row=2, column=0, sticky="w", pady=(8, 0))
    ttk.Entry(frm, textvariable=out_var, width=52).grid(row=3, column=0, padx=(0, 6))
    ttk.Button(
        frm, text="Browse...",
        command=lambda: out_var.set(filedialog.askdirectory(title="Select Output folder") or out_var.get()),
    ).grid(row=3, column=1)

    opt = ttk.Frame(frm)
    opt.grid(row=4, column=0, columnspan=2, sticky="ew", pady=(10, 4))
    ttk.Label(opt, text="Game language:").pack(side="left")
    ttk.Combobox(opt, textvariable=lang_var, values=LANGUAGES, state="readonly", width=12).pack(side="left", padx=(6, 16))
    ttk.Checkbutton(opt, text="Convert movies to Vita MP4 (requires ffmpeg)", variable=mp4_var).pack(side="left")

    bar = ttk.Progressbar(frm, length=460, mode="determinate")
    bar.grid(row=5, column=0, columnspan=2, pady=(10, 4), sticky="ew")
    ttk.Label(frm, textvariable=status_var, wraplength=460).grid(row=6, column=0, columnspan=2, sticky="w")

    btn = ttk.Button(frm, text="Prepare ux0:data/sh3/")
    btn.grid(row=7, column=0, columnspan=2, pady=(10, 0))

    def start():
        g, o = game_var.get().strip(), out_var.get().strip()
        if not g or not o:
            messagebox.showerror("Missing folder", "Please choose both the SH3 PC folder and an output folder.")
            return
        btn.config(state="disabled")
        status_var.set("Checking sh3.exe and game files...")

        def worker():
            try:
                plan = check_installation(Path(g))
                def cb(done, total, cur):
                    pct = (done * 100.0 / total) if total else 100.0
                    root.after(0, lambda p=pct, c=cur: (bar.config(value=p), status_var.set(f"Preparing: {c}")))
                dst, rep = prepare(plan, Path(o), lang_var.get(), mp4_var.get(), cb)
                msg = (
                    f"Done! Prepared {dst}\n"
                    f"Movies decrypted: {rep['decrypted']}/7, MP4 converted: {rep['mp4']}/7.\n"
                    f"Copy the 'sh3' folder to ux0:data/sh3/ on your PS Vita and install sh3vita-gxm.vpk."
                )
                if rep["ffmpeg_missing"]:
                    msg += "\n\nNote: ffmpeg was not found in PATH; decrypted .mpg files will be used as fallback."
                root.after(0, lambda: (bar.config(value=100), status_var.set("Done!"), messagebox.showinfo("Complete", msg)))
            except Exception as exc:
                root.after(0, lambda e=exc: (status_var.set(f"Error: {e}"), messagebox.showerror("Error", str(e))))
            finally:
                root.after(0, lambda: btn.config(state="normal"))

        threading.Thread(target=worker, daemon=True).start()

    btn.config(command=start)
    root.mainloop()
    return 0


def main() -> int:
    ap = argparse.ArgumentParser(description="Silent Hill 3 Vita (GXM) data preparer")
    ap.add_argument("--game", type=Path, help="Path to SH3 PC installation (containing sh3.exe and data/)")
    ap.add_argument("--out", type=Path, help="Output directory (creates <out>/sh3/)")
    ap.add_argument("--lang", default="English", choices=LANGUAGES, help="Initial game language")
    ap.add_argument("--no-movies", action="store_true", help="Skip ffmpeg MP4 conversion (decrypt .mpg only)")
    ap.add_argument("--check", action="store_true", help="Verify installation only without copying")
    args = ap.parse_args()

    if not args.game:
        return run_gui()

    plan = check_installation(args.game)
    print(f"Verified {EXE_NAME}: {len(plan['files'])} files ({plan['bytes'] / (1024**3):.2f} GiB)")
    if args.check:
        return 0
    if not args.out:
        ap.error("--out is required unless --check is set")

    last_pct = [-1]
    def cli_progress(done: int, total: int, cur: str) -> None:
        pct = int(done * 100 / total) if total else 100
        if pct != last_pct[0] or cur.startswith("movie/") or cur == "sh3vita.json":
            last_pct[0] = pct
            print(f"[{pct:3d}%] {cur}", flush=True)

    dst, rep = prepare(plan, args.out, args.lang, not args.no_movies, cli_progress)
    print(f"Prepared {dst} (movies decrypted={rep['decrypted']}/7, mp4={rep['mp4']}/7)")
    if rep["ffmpeg_missing"]:
        print("Warning: ffmpeg not found; movies left as decrypted .mpg fallback.")
    if rep["failed"]:
        print("Movie warnings:", "; ".join(rep["failed"]))
    print("Copy the 'sh3' folder to ux0:data/sh3/ on your PS Vita and install sh3vita-gxm.vpk.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
