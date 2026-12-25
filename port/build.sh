#!/bin/bash
# Native sceGxm PS Vita build (fork of vallfrr's sh3vita, zero vitaGL).
# Needs: VitaSDK (VITASDK), CMake, Ninja, Python 3, port/gen/ (python recomp/x86rec.py).
# Result: build/sh3vita-gxm.vpk (and build/sh3vita.vpk)
set -euo pipefail
export VITASDK="${VITASDK:-/usr/local/vitasdk}"
export PATH="$VITASDK/bin:$HOME/.local/bin:/usr/local/bin:/usr/bin:/bin:$PATH"
root="$(cd "$(dirname "$0")/.." && pwd)"
cd "$root"
B="${B:-$HOME/build/sh3vita-gxm}"
test -d port/gen && ls port/gen/*.c > /dev/null 2>&1 || { echo "port/gen is empty: run python recomp/x86rec.py first" >&2; exit 1; }

on=(ARCHIVE_STREAM CONSOLE_CONTROLS CONSOLE_MESSAGES CONSOLE_REFERENCE BLOOD_WORLD
    CONTROLS_ARROWS_LAB CRT_COPY_JUMPS INLINE_SQRT X87_INLINE MATRIX_LAB
    FRAME_POLICY_LAB PARTICLE_NATIVE_LAB SHADOW_NATIVE_LAB
    PLAYTEST_PROFILE PLAYTEST_PERFDEFAULT_LAB RAND_LAB
    MOVIE_LAB MOVIE_O3_LAB MOVIE_HW_LAB MOVIE_PLAYTEST_DEFAULT
    HOT_OPT CPU_RESTRICT_LAB RENDERSTATE_LAB NATIVE_CLIP_LAB)
off=(PROFILE PROFILE_WORKER_PARTS NUMERIC_LAB GEOMETRY_INLINE_LAB
     PC24_VEC3_LAB FLOOR_INLINE_LAB LEAF_RESTRICT_LAB D3D_FPU_CONTRACT_LAB)
args=()
for option in "${on[@]}"; do args+=("-DSH3_$option=ON"); done
for option in "${off[@]}"; do args+=("-DSH3_$option=OFF"); done

cmake -S port -B "$B" -G Ninja \
    -DCMAKE_TOOLCHAIN_FILE="$VITASDK/share/vita.toolchain.cmake" \
    -DCMAKE_BUILD_TYPE=Release -DSH3_GUEST_MEMORY_MB=256 -DSH3_OPT_LEVEL=s \
    -DSH3_EXTRA_CFLAGS= -DSH3_EXTRA_LDFLAGS= -DSH3_WORKER_UNIT= "${args[@]}" "$@"
cmake --build "$B" -j"$(nproc)"
mkdir -p build && cp "$B/sh3vita.vpk" build/sh3vita-gxm.vpk && cp "$B/sh3vita.vpk" build/sh3vita.vpk
sha256sum build/sh3vita-gxm.vpk
