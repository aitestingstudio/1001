# Last Stroke — 50 artists, one loop

Watch the eyes of the artist **inside the painting**. She stays completely still while the first painter colours her in. Ten frames after the last stroke, she opens her eyes. The camera travels through the canvas and she starts the next painting. Artist 50 paints artist 1.

**Guide keyword** · `CODE` on @aitestingstudio<br>
**Watch the reel** · Official post URL pending. The laptop editing reference is a different creator's post.

## Final result

There are three separate videos. Choose **laptop** for the reel showing an editing program building the animation. Choose **master** for the uninterrupted animation.

| Command | Output under `build/` | Duration | Rate | Frames |
|---|---|---:|---:|---:|
| `bash render.sh master` | `master.mp4` | 100 s | 24 fps | 2,400 |
| `bash render.sh inside` | `inside.mp4` | 44 s | 24 fps | 1,056 |
| `bash render.sh laptop` | `laptop.mp4` | 44 s | 48 fps | 2,112 |

All default to vertical 1080 × 1920 H.264. The first render is silent. Step 7 adds the English voice, score and optional effects. The final laptop reel used stereo AAC at 48 kHz.

## Tools & models used

| Stage | What made it |
|---|---|
| Draw the animation | C++17 and Cairo. [Canvas.cpp](Canvas.cpp) contains the original drawing and timing code with a build guard around its entry point. No image model or image assets are needed for the animation. |
| Make the explainer and laptop | [Studio.cpp](Studio.cpp) is a portable reconstruction. It calls the drawing routines directly. The production edit used separate render passes, footage, masks, a projected laptop screen and audio analysis. |
| Render | [render.sh](render.sh), GNU g++, FFmpeg and ffprobe |
| Voice and music | Sound generated the original English speech and instrumental score. Model versions were unspecified. [narration.srt](narration.srt) contains the original timed text. Record or generate a fresh take. |
| Cover | A separate AI illustration based on the painting and laptop frames. A code-only frame export is included below. |

The laptop interface is an animated visualisation. Its coloured pointers are drawn on screen. They do not represent real AI agents editing a project. The portable version simplifies the lighting, cursor choreography and effects, and uses illustrative waveforms. It reproduces the method and timing, with visual differences from the final edit. No original audio, reference footage or private session files are bundled.

## The idea in one line

Draw the next artist in the current artist's canvas and use the same pose at both ends of the zoom.

## Step 0 — Set up a clean build

Use Ubuntu or Debian on a little-endian x86-64 machine. On Windows, run these commands inside an Ubuntu WSL terminal. The renderer uses GNU headers and the Linux Cairo shared library.

```bash
sudo apt-get update
sudo apt-get install -y git g++ libcairo2-dev ffmpeg fonts-dejavu-core
git clone https://github.com/aitestingstudio/1001.git
cd 1001/reels/last-stroke
ffmpeg -hide_banner -encoders | grep libx264
WIDTH=360 bash render.sh laptop
```

If you already have the repository, start in `reels/last-stroke`. Open `build/laptop.mp4`. At 360 × 640 it should run for 44 seconds. The upper caption stays in place, clips progressively fill the lower-left timeline, and the composition plays on the right. Rendering the same mode again overwrites that mode's output. The three modes are independent.

For the final resolution, omit the width setting.

```bash
bash render.sh master
bash render.sh inside
bash render.sh laptop
```

The renderer streams BGRA pixels directly to FFmpeg. Do not redirect the raw stream to disk. One uncompressed master would occupy roughly 20 GB.

## Step 1 — Build the hook

The on-screen hook reads **I coded 50 artists into one loop.** The spoken hook is **Watch her eyes.** Give viewers the event to look for before explaining the technique.

This optional brief is reconstructed from the production decisions. The runnable files above replace the need to prompt an image or video generator.

```text
Draw a side-view anime painter on the left, wooden easel on the right.
Inside the canvas show another painter holding a brush beside her own easel.
Use a fixed profile pose, distinct hair and clothing, falling petals and a sunset.
Keep the inner painter still, eyes closed, until the painting is finished.
Hold for ten frames, open her eyes, raise the brush and pass into the picture.
Repeat with 50 different looks. The final painter draws the first one.
```

## Step 2 — Draw one character and vary the cast

Open [Canvas.cpp](Canvas.cpp). Work in the logical 720 × 1280 coordinate system. Scaling happens at output, so the same paths work at every resolution.

1. `world()` draws the sky, water, scenery, easel and tools. Keep the canvas rectangle clear.
2. `artist()` assembles the silhouette, head, eye, costume, arm, hand and brush. `M` starts a path, `L` draws a line and `B` adds a cubic Bézier curve. The first facial contour starts with `M(83,403)` and `B(35,281,192,196,264,313)`.
3. Edit the hex colours in `hair`, `coats`, `skins`, `sky` and `sun`. Preserve the array lengths unless you update their index expressions too. Vary hair length, glasses, flowers, bows and the beret using the artist index.
4. Use the same index for every frame in a shot. The scenery is seeded by that index so objects stay in place.
5. The brush grip moves along a path. The elbow is calculated from the shoulder, wrist and two 218-unit arm segments. Keep the wrist within 436 units of the shoulder to avoid an invalid square root.

## Step 3 — Turn a still drawing into a living scene

Use zero-based frames. For master frame `f`, the artist number is `(f / 48) % 50` using integer division, and local time is `(f % 48) / 48.0`.

| Local frames | What the viewer sees | How the code does it |
|---|---|---|
| 0–25 | Brush moves over a still pencil sketch | `sketch()` caches a fixed pose and converts nearby brightness differences into dark edges. A clipping path replaces pencil with colour. |
| 26–35 | Painting is complete, eyes remain closed | The mask is gone at `t >= 0.54`. The inner clock stays at `-0.26` for ten frames, about 417 ms. The camera may move. |
| 36–39 | Eyes begin to open | `max(still, t-1)` starts advancing. The eyelid uses an eased scale. |
| 40–47 | New painter raises her brush | The wrist eases into its starting position as the zoom completes. |
| 48 | First frame of the next shot | The next artist now occupies the full frame. |

To inspect the change without rendering the entire film, run the following after compiling the master.

```bash
for f in 0 25 26 35 36 40 47 48 2399; do
  ./build/Canvas "$f" "$((f+1))" 1 720 |
    ffmpeg -v error -y -f rawvideo -pixel_format bgra -video_size 720x1280 \
      -i - -frames:v 1 "build/check-$f.png"
done
```

Compare 26 and 35 by looking at the inner eyelid. Comparing the whole image would also measure the zoom and the outer painter's brush.

## Step 4 — Make the zoom continuous

The inner picture starts at (331, 359) and is drawn at half scale. A point that stays fixed under that transform satisfies `p = offset + 0.5 × p`, giving **(662, 718)**. This is the zoom anchor.

```cpp
double t = (f % 48) / 48.0;
double z = pow(2, ease((t - .54) / .46));
move(662 * (1-z), 718 * (1-z));
scale(z,z);
scene((f/48)%50,t,0);
```

At 2×, the half-sized picture fills the screen. If you move the canvas, recalculate the anchor as `offset / (1 - scale)` for each axis. Keep the aspect ratio identical. The next index is `(i+1)%50`, so the last canvas contains the first painter. Do not append an extra duplicate frame.

## Step 5 — Cut the 44-second explanation

The master is 100 seconds long. The explainer uses selected moments, slow motion and diagrams. Each section below occupies 96 programme frames. Use [narration.srt](narration.srt) for the actual spoken cue times, which can cross a cut.

| Seconds | Picture and edit | Check |
|---|---|---|
| 00–04 | Enlarge the inner eye in a circular picture-in-picture. Follow the painted face as it grows. | The viewer knows where to look. |
| 04–08 | Reveal multiple painters and the number 50. | Different hairstyles are immediately visible. |
| 08–12 | Overlay the face curve, handles and C++ coordinates. | The line follows the head. |
| 12–16 | Change a three-by-three cast grid every 0.8 seconds. | Use one pose across all nine cells. |
| 16–20 | Hold the next painter with her eyes closed. | The outer artist still moves. |
| 20–24 | Wipe the pencil pass over the coloured scene. | Both sides share the same pose. |
| 24–28 | Reveal the colour through a moving mask. | Keep the edge visible. |
| 28–32 | Slow down the last stroke and fill ten counter blocks. | Count original frames 26 through 35. |
| 32–36 | Replay the eye opening and brush lift. | Eye opens before the wrist rises. |
| 36–40 | Push through the easel to show the 2× camera move. | The inner frame fills the view. |
| 40–44 | Show painter 50 returning to painter 1. | Close on the red outfit and dark hair. |

## Step 6 — Animate the laptop timeline

In [Studio.cpp](Studio.cpp), `program()` draws the vertical preview and `laptop()` draws the surrounding editor. To restyle it, edit the two functions separately.

1. Hold on a laptop in a dark room. Keep the keyboard below the screen, media and code above the timeline, and a 9:16 preview on the right. Put two tool badges and a white headline above the screen.
2. Start with almost empty lanes. Use small clips across the entire 44-second ruler. Keep the ruler fixed throughout the shot.
3. Position a one-second clip at `x = 53 + 9 × second`. Cache its thumbnail from the programme's midpoint frame `24 × second + 12`. The end of the ruler is x = 449.
4. Build layers ahead of playback. The reconstruction adds about 2.05 seconds of clips per real second, offsetting each lane by 0.12 seconds. The last layer fills around second 22. Different pointers approach the clips from above and settle near their destinations.
5. Keep playback independent of clip placement. For output frame `s`, use `f = floor(s/2)`, `programme time = f/24` and `playhead x = 53 + 9 × f/24`. At 16 seconds, frame 768 in the laptop export selects programme frame 384, starts the freeze demonstration and places the playhead at x = 197.
6. After assembly, keep the clips in place. Animate pointers over the completed tracks. Finish with a blue prompt at 40.5 seconds.
7. For a closer manual match to the original, use ten tracks, add a soft screen reflection, and place the waveform of the actual voice and score in the sound lanes. For a coded waveform, decode to mono at 24 kHz, take the peak absolute sample of every 250-sample block and normalise by the 97th percentile. There are 96 blocks per second, four per programme frame. Map block `b` to `x = 53 + 9 × b/96`. Clamp the drawing to the assembled portion of the track.

## Step 7 — Narration and audio

Use [the timed English script](narration.srt) for the complete wording. The opening has a pause before the main explanation. Record each cue against the timeline, then export a single 44-second WAV with the gaps included. Keep the narration dry and clear.

Original voice direction, verbatim:

```text
Close clean studio mic, lively natural behind-the-scenes reel narration. Curious and conversational, playful emphasis on ten frames. Clear phrasing with short pauses between beats. Speech only.
```

Original music brief, verbatim:

```text
Bright original instrumental anime opening, energetic 120 bpm city pop with sparkling piano arpeggios, melodic electric guitar hook, bubbly synths, crisp dance drums and warm bass. Joyful summer road trip. No vocals. Seamless loop.
```

Put your recording in `voice.wav` and an original or licensed music bed in `score.wav`. This example normalises a new voice take before mixing. Use `inside.mp4` instead of `laptop.mp4` for the full-screen explainer. Both use the same audio timing.

```bash
ffmpeg -y -i build/laptop.mp4 -i voice.wav -stream_loop -1 -i score.wav \
  -f lavfi -i 'anoisesrc=c=pink:r=48000:d=4,highpass=f=270,lowpass=f=4100,afade=in:st=3.69:d=0.23,afade=out:st=3.92:d=0.08,aloop=loop=9:size=192000' \
  -filter_complex '[1:a]highpass=f=75,loudnorm=I=-16:TP=-2:LRA=7,aresample=48000,apad,atrim=duration=44[v];[2:a]atrim=duration=44,volume=0.18,afade=out:st=42.7:d=1.3[m];[3:a]volume=0.35[s];[v][m][s]amix=inputs=3:duration=first:normalize=0,alimiter=limit=0.91:latency=1[a]' \
  -map 0:v -map '[a]' -c:v copy -c:a aac -ar 48000 -ac 2 -b:a 192k \
  -t 44 -movflags +faststart build/Last-Stroke-Live-Edit.mp4
```

For the standalone 100-second animation, leave out the explainer voice. Use the 50-second score twice and a filtered brush sound every two seconds.

```bash
ffmpeg -y -i build/master.mp4 -stream_loop -1 -i score.wav \
  -f lavfi -i 'anoisesrc=d=2:c=pink:r=48000,highpass=f=1600,lowpass=f=6200,afade=in:st=0.01:d=0.06,afade=out:st=1.0:d=0.08,tremolo=f=7.5:d=0.95,volume=0.30,aloop=loop=49:size=96000' \
  -filter_complex '[1:a]atrim=duration=100,afade=out:st=99.8:d=0.2[m];[2:a]volume=0.30[s];[m][s]amix=inputs=2:duration=first:normalize=0,alimiter=limit=0.91:latency=1[a]' \
  -map 0:v -map '[a]' -t 100 -c:v copy -c:a aac -ar 48000 -ac 2 -b:a 192k \
  -movflags +faststart build/Last-Stroke.mp4
```

## Step 8 — Export checks and cover

```bash
ffprobe -v error -show_entries stream=codec_name,width,height,r_frame_rate,nb_frames,duration,sample_rate,channels build/Last-Stroke-Live-Edit.mp4
ffmpeg -y -ss 1.07 -i build/master.mp4 -frames:v 1 build/cover.png
```

Expect 44 seconds, 2,112 video frames at 48 fps and stereo AAC. Review the first stroke, the transition at 16 seconds, the completed timeline at 24 seconds and the final return at 43 seconds. Check the voice on a phone speaker.

For the illustrated cover, use the exported still and a laptop frame as visual references. The following is a **reconstructed** cover prompt.

```text
Vertical anime poster. A dark-haired painter in red touches a glowing canvas.
Inside it a blonde painter with glasses paints a third artist in pencil.
Place a laptop with colourful audio and video tracks below the easel.
Use midnight blue, red and warm gold. Leave room for two bold lines:
50 ARTISTS.
ONE LOOP.
```

## Suggested Instagram caption and pinned comment

These are drafts. The post URL and published wording have not been verified.

> Watch her eyes. She waits ten frames after the last stroke, then paints the next artist. Artist 50 brings us back to the first. I built the loop in C++ and Cairo. Comment **CODE** for the source and walkthrough.
>
> #CreativeCoding #AnimeAnimation #InfiniteZoom #MotionGraphics #BehindTheScenes

**Pinned comment** · Which detail did you spot first, the eyes or the brush? Follow @aitestingstudio and comment CODE for the guide.

## Tips — what breaks and how to fix it

| Symptom | Fix |
|---|---|
| A still drawing blinks early | Pass the frozen time to both the figure and scenery. Advance the inner clock only after the hold. |
| A seam appears at the zoom | Keep the origin, half scale and fixed point consistent. Avoid rounding the camera transform. |
| The timeline resembles a moving filmstrip | Fit the full 44 seconds on screen. Move the cursor and playhead, leaving placed clips in position. |
| The preview moves twice as fast | Convert the 48 fps output frame to the 24 fps programme index once. |
| The edit is silent | The rendering commands produce picture only. Complete Step 7 and check both audio input paths. |
| The compiler cannot find Cairo | Use the Linux packages in Step 0 and keep the Cairo linker argument after the source file. |

## Publishing checklist

- [x] Original renderer and reconstructed editor identified separately.
- [x] Guide indexed in the root README and keyword registered in the [registry](../../automation/registry.json).
- [ ] Add the actual reel URL and media ID after publishing.
- [ ] Verify the live caption and test keyword delivery before advertising automatic replies.
