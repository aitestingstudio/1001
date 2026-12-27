# Twelve Words — "Make It Look Real" Won't Help

**Watch the reel:** https://www.instagram.com/reel/DhccbJuTweR/
**Get this guide:** comment `TEST` on the reel (follow @aitestingstudio first)

An ugly, flat low-poly animal scene upgrades live, one graphics technique at a
time, until the same animals look photoreal. Twelve exact words you can add to
any AI video prompt to make it look real — each one switches on in the full
scene the moment the narrator says it.

## Final result

| Spec | Value |
|---|---|
| Duration | 60.4 s |
| Resolution | 1080 × 1920 (vertical 9:16) |
| Frame rate | 30 fps |
| Audio | 48 kHz stereo AAC — narration + SFX, no background music |
| Captions | None at the bottom; technique labels at the top only |
| Opening | Burning 3D metallic letters, cat paw swipe, shatter reveal |

## Tools & models used

| Job | Tool |
|---|---|
| Scene generation (6 paired clips + opening) | Muse video generation |
| Narration | ElevenLabs text-to-speech, voice "Liam – Energetic, Social Media Creator" |
| Labels, hook text, instant-switch pulse, assembly | Video edit / motion graphics (FFmpeg) |
| Sound effects | Native clip audio ducked under voice + designed click-whoosh accents |

> Provenance note: the exact internal model version behind Muse video
> generation is not published, so this guide says "Muse video generation"
> rather than inventing a model name. The same prompts work in other
> text-to-video models (Veo, Kling, Runway, Hailuo) — expect to re-roll more
> for text spelling.

## The idea in one line

Don't tell AI "make it look real." Name the missing graphics technique.
Each technique below is a real 3D-rendering term, and video models have seen
enough of them in training data to act on them.

## Step-by-step

### Step 0 — Settings for every generation

- Aspect ratio: **9:16 vertical**
- Generate scenes in **pairs of techniques per clip** (6 clips total) so the
  upgrade happens inside one continuous shot, not across cuts
- Keep the same animal + setting across each pair so the before/after reads
  instantly
- Probe one clip first; only generate the rest once it looks right

> Prompt honesty: the 12 technique additions below are the exact wording used.
> The full scene prompts were not saved verbatim, so each clip prompt is a
> faithful reconstruction from the scene that was generated — labelled
> *(reconstructed)*. Copy-paste them as-is; they reproduce the same beats.

### Step 1 — Opening hook: burning 3D letters *(reconstructed prompt)*

First frame is the scroll-stopper: giant 3D letters already on fire.

```text
Vertical 9:16, photorealistic white fluffy cat on a rainy neon rooftop at
night, pink and cyan neon signs, wet reflective rooftop, cat raises one paw
toward giant 3D metallic letters reading "ULTIMATE AI TEST", the letters are
on fire with real flames around every letter edge, sparks flying, cat swipes
the letters, one letter cracks with a blue energy burst, burning letters
shatter and swipe away, cinematic lighting, ultra detailed
```

Check the letter spelling frame by frame. If any letter is wrong, regenerate
only this clip — never ship misspelled hero text.

### Step 2 — Clip A: hook + Procedural noise + Normal maps *(reconstructed)*

Start deliberately ugly. The worse the start, the bigger the payoff.

```text
Vertical 9:16, baby elephant walking down a village lane, starts as flat
low-poly 3D game graphics, plain white paper ground, simple green cone trees,
flat lighting, no shadows. Then the ground upgrades live: add procedural
noise texture, detailed terrain surface. Then normal-mapped surface detail,
paw prints pressed into ground. Same elephant, same lane, continuous shot,
no cuts
```

On-screen hook text (added in edit, not generated): `AI GAVE ME THIS`,
then `SAY THESE 12 WORDS`.

### Step 3 — Clip B: Roughness + Ambient occlusion *(reconstructed)*

```text
Vertical 9:16, white cat on a wet neon rooftop at night, glossy wet surface,
roughness map, wet ice glossy reflective, fur matte. Then soft ambient
occlusion, contact shadows, shaded crevices under the cat and rooftop
objects. Same cat, same rooftop, continuous shot, no cuts
```

### Step 4 — Clip C: HDRI sky + Soft shadows *(reconstructed)*

```text
Vertical 9:16, owl perched in a forest clearing at dusk, HDRI evening sky
lighting, realistic environment reflections. Then long soft shadows across
the scene, tree shadows falling over the ground. Same owl, same clearing,
continuous shot, no cuts
```

### Step 5 — Clip D: Planar reflection + Subsurface scattering *(reconstructed)*

```text
Vertical 9:16, monkey beside a still jungle lake with a waterfall, mirror-like
planar reflection on still water. Then translucent ears and snow glowing in
backlight, subsurface scattering. Same monkey, same lake, continuous shot,
no cuts
```

### Step 6 — Clip E: Particles + Volumetric light *(reconstructed)*

```text
Vertical 9:16, tiger walking through misty forest, dust particles bursting
off every paw, floating motes. Then god rays through mist, volumetric light
beams between the trees. Same tiger, same forest, continuous shot, no cuts
```

### Step 7 — Clip F: Motion blur + Colour grade + finale *(reconstructed)*

```text
Vertical 9:16, Doberman sprinting at full speed, cinematic motion blur on
fast movement. Then rich cinematic film colour grade, ending on a golden-hour
group shot of all the animals together — elephant, cat, owl, monkey, tiger,
Doberman — photorealistic, cinematic
```

Finale edit: hard-cut from the frozen ugly opening frame to the group shot on
the words "twelve words later". No slide/wipe transition — the instant cut
hits harder.

### Step 8 — The 12 words (exact copy-paste additions)

Add these phrases to any scene prompt, one at a time, to upgrade it:

```text
1. Procedural noise — add procedural noise texture, detailed terrain surface
2. Normal maps — normal-mapped surface detail, paw prints pressed into ground
3. Roughness — roughness map, wet ice glossy reflective, fur matte
4. Ambient occlusion — soft ambient occlusion, contact shadows, shaded crevices
5. HDRI sky — HDRI evening sky lighting, realistic environment reflections
6. Soft shadows — long soft shadows across the scene
7. Planar reflection — mirror-like planar reflection on still water
8. Subsurface scattering — translucent ears and snow glowing in backlight
9. Particles — dust particles bursting off every paw, floating motes
10. Volumetric light — god rays through mist
11. Motion blur — cinematic motion blur on fast movement
12. Colour grade — rich cinematic film colour grade
```

### Step 9 — Narration script (exact)

Calm geek explainer, short punchy lines. Each technique name lands exactly
when its visual switches on. Open loops ("But the light is still wrong…")
keep viewers watching between beats.

```text
You asked AI for impossible animal scenes. It gave me this.
"Make it look real" won't help. Say these twelve words.
1. Procedural noise. Flat paper becomes real ground.
2. Normal maps. Paw prints, pressed in.
3. Roughness. Ice shines. Fur doesn't.
4. Ambient occlusion. Shade under every animal.
But the light is still wrong.
5. HDRI sky. The evening comes in.
6. Soft shadows. The forest falls across the scene.
Now the water.
7. Planar reflection. The lake is a mirror.
8. Subsurface scattering. Ears and snow glow.
9. Particles. Dust off every paw.
10. Volumetric light. Beams through the mist.
One word left. But it doesn't feel fast.
11. Motion blur. Now it feels fast.
12. Colour grade. A render becomes a film.
Same animals. Twelve words later.
Send this to someone testing AI. Comment TEST for the twelve prompts.
```

Generate the voice in ElevenLabs (voice: Liam – Energetic, Social Media
Creator), natural pace — do not time-stretch it to fit; re-time the scene
slots to the voice instead.

### Step 10 — Assembly & edit

1. Order: burning-letters opening → Clips A–F → finale group shot.
2. Top labels only, one per technique, format:
   `1. PROCEDURAL NOISE` + payoff line `flat paper becomes real ground`.
   No bottom captions — clean full-screen visuals, narration carries it.
3. Each technique switches **instantly in the full scene** on the spoken
   word, with a subtle brightness pulse + soft click-whoosh. No split-screen,
   no divider wipe, no BEFORE/AFTER tags (tested — it looks cheap).
4. Audio: narration loud and clear on top; native clip ambience and SFX
   ducked underneath; fire crackle + shatter under the opening line only.
   No background music.
5. Export 1080 × 1920, 30 fps, 48 kHz stereo AAC. Cover = burning-letters
   first frame.

### Step 11 — Caption & pinned comment (exact)

```text
"Make it look real" won't help. Say these 12 words. 👇
Same animals. Twelve words later.
Comment TEST and I'll send the 12 prompts.
Which word made the biggest difference?
#AIVideo #AIPrompts #AITestingStudio
```

Pinned comment:

```text
Be honest 👇 Which of the 12 words changed everything — 1, 7, 9 or 12?
```

Keyword CTA: viewers comment `TEST` → follow-gate check → DM with the link
to this guide. See the repo root README for how the gate works.

## Tips — what breaks and how to fix it

- **Garbled hero text:** the burning letters are the highest-risk generation.
  Check spelling frame by frame; regenerate only that clip. Shorter text
  (2–3 words) spells correctly far more often.
- **Scene upgrades too early:** generated clips sometimes improve before the
  narration names the technique, so the "switch" reads soft. Fix by trimming
  the clip head or moving the label/pulse to where the change actually lands.
- **Animal changes mid-clip:** repeat "same [animal], same [setting],
  continuous shot, no cuts" in every prompt, and describe the animal
  identically each time.
- **Voice too fast:** never speed-ramp narration to fit fixed slots. Record
  natural pace, then re-time scene slots to the voice.
- **Label/caption collisions:** keep labels top-left in the safe zone, away
  from the right-side action buttons and bottom caption area.
