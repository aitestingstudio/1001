# Sky Cat — The Impossible Straight Zoom

**Watch the reel:** https://www.instagram.com/reel/DhhcB1xTI69/
**Get this guide:** comment `SKYCAT` on the reel (follow @aitestingstudio first)

One straight zoom, zero cuts. A white cat faces the camera; the camera
pushes slowly into her blue eye, where a black cat is already sitting on a
futuristic floating machine in her reflection. The zoom keeps going in the
same direction — the reflection becomes real, then the camera pushes into
the black cat's golden eye, where the white cat is waiting inside another
scene. That scene expands back into the opening frame, so the reel loops
forever.

## Final result

| Spec | Value |
|---|---|
| Duration | 14.51 s (posted cut) |
| Resolution | 720 × 1280 (vertical 9:16) |
| Audio | 48 kHz AAC — SFX only (soft wind, machine hum, glassy eye chimes), no music, no voiceover |
| Captions / labels | None on screen; keyword CTA lives in the caption |
| Camera | One continuous straight push-in, front-on, centred axis, same angle throughout |

## Tools & models used

| Job | Tool |
|---|---|
| Scene generation | Muse video generation (model version not published; never guessed) |
| Reference images | Anchor/reference images for the cats, the floating machine and the eye-reflection composition |
| Narration / voice | None |
| Music / SFX | SFX only, retimed to the slowed edit |
| Assembly | FFmpeg — optical-flow frame interpolation slowdown, loop-point trim |

> Provenance note: the posted cut used **1 video generation** (a 10 s take)
> plus anchor/reference images, then an edit-only slowdown to 14.51 s — no
> extra generations for the slow version. Earlier iterations of this concept
> (different camera moves and compositions) were rejected during testing;
> this guide documents the approved straight-zoom version that was posted.
> The generation prompt below is reconstructed faithfully from the approved
> plan and the generated scene, and is labelled as such.
>
> Honest limitation: a follow-up version with physically realistic eye
> reflections (curved on the cornea, iris visible through them) was planned
> and its anchor images were prepared, but the regeneration was blocked by
> a weekly video-generation limit, so the posted cut is the previous
> approved version. Its reflections read clearly, but they are more
> picture-like than true optical reflections.

## The idea in one line

Never change the camera angle — one endless straight zoom through two cats'
eyes and a floating machine turns a simple push-in into a seamless loop.

## Step-by-step

### Step 0 — Settings

- Aspect ratio: **9:16 vertical**
- Character lock: white cat = blue eyes; black cat = golden eyes; exactly
  one cat visible at a time except inside eye reflections; no duplicates,
  no morphing extra cats
- Machine lock: futuristic floating ring machine with a glowing core,
  rotating segments and orbiting light orbs, in a dreamy teal-gold sky
- Camera lock (the whole trick): **straight zoom only** — front-on, centred,
  same angle and direction for the entire clip. No arc, no orbit, no pan,
  no tilt, no side view, no cuts
- Continuity lock: the black cat must **already be sitting on the machine
  inside the reflection** in the white cat's eye — she must not pop in
  later when the machine becomes real

### Step 1 — Generate the single take *(reconstructed prompt)*

```text
Vertical 9:16, ultra-clear photorealistic, one continuous seamless scene,
no cuts. ONE STRAIGHT ZOOM ONLY: front-on, same angle, same direction,
centred axis for the entire video — no arc, no orbit, no pan, no tilt.

Start: a cute white cat with blue eyes facing the camera directly,
perfectly centred, head and shoulders filling frame, clean soft dreamy
sky-gradient background, looking into the lens. Slow straight zoom begins.

Zoom straight into her blue eye, crystal macro iris and fur detail.
Reflected in her glossy pupil: a futuristic floating machine (glowing
ring, bright core) with a cute black cat with golden eyes ALREADY sitting
on top of it, facing camera, paws on the ring — miniature but clearly
readable as cat-on-machine.

Keep zooming straight into that reflection: it expands and becomes real —
the same machine floating in a dreamy teal-gold sky with layered clouds,
the same black cat already sitting on top facing camera, identical pose,
no pop-in.

Keep zooming straight toward the black cat on the machine, into her
golden eye, crystal macro detail. Inside her eye reflection is another
scene: a tiny dreamy sky world where the first white cat sits looking at
the camera. Zoom straight into that scene; the white cat expands back to
the identical opening framing. Seamless infinite loop.

Photorealistic cats, vibrant soft dreamy colour, clean uncluttered
background, gentle glow on the machine core and eye highlights, smooth
slow push-in, exactly one cat at a time except inside reflections, no
text overlay. SFX only: soft wind, gentle machine hum swelling, glassy
chime through each eye, no music, no voiceover.
```

Check frame by frame: camera never arcs or orbits; black cat already on
the machine inside the first eye reflection (before it expands); white-cat
scene readable inside the black cat's eye; no duplicate or morphed cats.

### Step 2 — Slow it down (edit only, no new generation)

- Slow the 10 s take to ≈ 14.5 s with optical-flow frame interpolation
  (motion-compensated), so the push-in stays smooth and dreamy instead of
  choppy slow-motion
- Trim at the frame closest to the opening frame so the loop point is
  seamless; check first/last frames side by side
- Retime the SFX to match the slower pacing without pitch distortion;
  export 720 × 1280, 48 kHz AAC

### Step 3 — Cover, caption, keyword

- Cover: the black cat sitting on the floating machine
- Caption carries the keyword CTA (below); no end card, because an end
  card would break the seamless loop

## Caption

```text
She was already there. 🐱👁️🛸
Zoom into the white cat's eye — the black cat is already sitting on the floating machine in her reflection.
Keep zooming… into the black cat's eye… and the white cat is waiting inside. It loops forever. 🔁
One straight zoom. Zero cuts. Did you catch where it restarts? 👀
Comment SKYCAT to get full details in DM 👇
Save this if you love impossible camera moves ✨
#aitestingstudio #aivideo #skycat #seamlessloop #impossiblecamera #aicat #futuristic #loopvideo
```

Pinned comment: Team WHITE 🤍 or Team BLACK 🖤 — which cat's eye did you
get lost in? Comment SKYCAT and I'll send the full step-by-step breakdown
in DM 👇

## Tips — what breaks and how to fix it

- **Camera drifting into an arc/orbit:** state "straight zoom only, same
  angle, same direction" as a hard rule at the top of the prompt; models
  love adding a cinematic orbit, and it kills the loop.
- **Black cat popping in:** say she is *already* on the machine inside the
  reflection, same pose before and after it expands — otherwise the model
  reveals her only when the machine becomes real.
- **Reflection unreadable:** ask for the miniature to be "clearly readable
  as cat-on-machine" and check the macro eye frames; a glowing blob is not
  enough.
- **Loop point visible:** trim at the measured closest match to the
  opening frame, then slow down — slowing first makes the mismatch last
  longer.
- **Too fast to feel dreamy:** don't regenerate slower; optical-flow
  slowdown in the edit costs zero generations and keeps the same take.
