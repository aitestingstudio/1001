#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")"
mode=${1:-laptop}
width=${WIDTH:-1080}
case "$width" in 360|540|720|1080) ;; *) echo "Use 360, 540, 720 or 1080" >&2; exit 2;; esac
height=$((width*16/9))
mkdir -p build
case "$mode" in
 master) src=Canvas; fps=24; frames=2400; args=(0 2400 1 "$width");;
 inside) src=Studio; fps=24; frames=1056; args=(inside "$width" 1056);;
 laptop) src=Studio; fps=48; frames=2112; args=(laptop "$width" 2112);;
 *) echo "Usage: bash render.sh master|inside|laptop" >&2; exit 2;;
esac
g++ -std=c++17 -O3 "$src.cpp" -o "build/$src" -l:libcairo.so.2
"build/$src" "${args[@]}" | ffmpeg -v error -y -f rawvideo -pix_fmt bgra -s "${width}x${height}" -r "$fps" -i - \
 -an -c:v libx264 -crf 17 -preset veryfast -pix_fmt yuv420p -movflags +faststart "build/$mode.mp4"
actual=$(ffprobe -v error -select_streams v:0 -show_entries stream=nb_frames -of csv=p=0 "build/$mode.mp4")
test "$actual" = "$frames"
echo "build/$mode.mp4   $actual frames at $fps fps"
