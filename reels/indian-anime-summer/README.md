# Indian Anime Summer — Dreamy Anime, Indian Version

**Watch the reel:** https://www.instagram.com/reel/Dhc_-UDJPor/
**Get this guide:** comment `ANIME` on the reel (follow @aitestingstudio first)

A dreamy painterly-anime summer reel, rebuilt with Indian locations: the same
young woman and the same orange tabby cat drift through a Konkan train window,
a Gokarna cliff, Kerala paddy fields, a monsoon veranda, a banyan swing, a
village railway path and a rainy chai shop. No dialogue, no text — just sky,
clouds and one little cat through it all.

## Final result

| Spec | Value |
|---|---|
| Duration | 25.6 s (7 scenes, ~3.5–4 s each) |
| Resolution | 720 × 1280 posted (vertical 9:16; generate at the highest 9:16 your model allows) |
| Frame rate | 24 fps |
| Audio | 48 kHz stereo AAC — original dreamy piano instrumental baked in |
| Text / dialogue | None |
| Transitions | 0.4 s soft fade dissolves between scenes |

## Tools & models used

| Job | Tool |
|---|---|
| Character + style reference images | Muse image generation |
| Scene generation (7 clips) | Muse video generation, image-to-video from reference frames |
| Music | Original piano instrumental in a trending golden-hour piano style, baked into the edit (Instagram library audio cannot be attached through every upload route — baking it in guarantees the sound travels with the file) |
| Assembly, dissolves, cover | Video edit (FFmpeg) |

> Provenance note: the exact internal model version behind Muse video
> generation is not published, so this guide says "Muse video generation"
> rather than inventing a model name. The same prompts work in other
> image-to-video models (Veo, Kling, Runway, Hailuo).

## The style recipe (use in every scene)

This block is the look. Paste it into every scene prompt, unchanged — it is
what keeps seven separately generated clips feeling like one film:

```text
Dreamy painterly 2D anime style, cobalt-blue sky filling the top half of the
frame, giant towering white cumulus clouds, turquoise water, emerald
greenery, warm dappled sunlight, soft pink lens flare, tiny white birds in
the distance, nostalgic summer atmosphere, soft film grain, no text, no
dialogue, vertical 9:16
```

## The character recipe (use in every scene)

```text
Same young Indian woman in every scene: long dark braid, white kurti,
flowing teal dupatta. Same single orange tabby cat with her in every scene.
Exactly one woman and exactly one cat.
```

## Step-by-step

### Step 1 — Make a character + style reference first

Generate one reference image before any video: the woman + cat in the style
above (a simple character sheet or one strong scene frame). Approve the hook
scene (Step 2) first, then use its frame + the character reference as the
image input for every following scene. This is the single biggest factor in
character consistency across cuts.

### Step 2 — Scene 1, the hook: Konkan train window *(reconstructed prompt)*

> Prompt honesty: full generation prompts were not saved verbatim, so scene
> prompts below are faithful reconstructions from the generated scenes —
> labelled *(reconstructed)*. The style and character blocks above are the
> exact recipes used.

```text
[style recipe] + [character recipe]
Inside a Konkan coastal train, the woman leans at the open window, teal
dupatta fluttering in the wind, orange tabby cat sitting on the window ledge
beside her, Arabian Sea and palm coastline far below, giant white cumulus
clouds over a cobalt sky, slow push-in with parallax, real living motion —
hair, dupatta and clouds moving, ~4 seconds, vertical 9:16
```

### Step 3 — Scene 2: Gokarna cliff *(reconstructed)*

```text
[style recipe] + [character recipe]
Woman sitting on a grassy Gokarna cliff over a turquoise cove, cat curled in
her lap, sea breeze moving her braid and dupatta, giant cumulus clouds,
tiny white birds, slow push-in with parallax, ~4 seconds, vertical 9:16
```

### Step 4 — Scene 3: Kerala paddy-field bicycle *(reconstructed)*

```text
[style recipe] + [character recipe]
Woman riding a bicycle on a narrow path between flooded Kerala paddy fields
reflecting the cobalt sky, orange tabby cat sitting in the front basket,
emerald greenery, warm dappled sunlight, gentle forward motion, ~4 seconds,
vertical 9:16
```

### Step 5 — Scene 4: Monsoon veranda + egret *(reconstructed)*

```text
[style recipe] + [character recipe]
Woman on a monsoon-green veranda with potted plants, one single white egret
standing nearby, orange tabby cat watching the egret, soft rain light,
leaves moving gently, slow push-in, ~4 seconds, vertical 9:16
```

### Step 6 — Scene 5: Banyan swing over marigolds *(reconstructed)*

```text
[style recipe] + [character recipe]
Woman on a rope swing hanging from a huge banyan tree over a field of orange
marigolds, cat sitting on the swing seat beside her, dupatta flowing with
the swing motion, giant cumulus clouds, ~4 seconds, vertical 9:16
```

### Step 7 — Scene 6: Village railway path *(reconstructed)*

```text
[style recipe] + [character recipe]
Woman walking a village path beside railway tracks through green hills,
orange tabby cat trotting beside her, cobalt sky, giant white clouds, warm
sunlight, slow tracking movement, ~4 seconds, vertical 9:16
```

### Step 8 — Scene 7: Red umbrella, blue chai shop *(reconstructed)*

```text
[style recipe] + [character recipe]
Woman holding a red umbrella outside a small blue chai shop in gentle rain,
cat at her feet, rain puddles reflecting the cobalt sky and clouds, soft
pink lens flare, dreamy ending frame, ~4 seconds, vertical 9:16
```

### Step 9 — Assembly & edit

1. Order scenes 1–7 as above. Trim each to its strongest ~3.5 s.
2. Join with **0.4 s fade dissolves** — hard cuts break the dreamy mood.
3. No text, no captions, no labels anywhere in the video.
4. Audio: original dreamy piano instrumental, golden-hour mood, gentle
   fade-out at the end so the loop feels seamless. Keep a silent version too
   if you want to attach trending audio inside Instagram instead.
5. Export vertical 9:16, 48 kHz stereo AAC. Cover = a bright sky-heavy frame
   (train window or cliff) that reads at thumbnail size.

### Step 10 — Caption & pinned comment (exact)

```text
Stepping straight into a dreamy Indian summer sky ☁️🇮🇳

A Konkan train window, a Gokarna cliff, Kerala paddy fields, a banyan swing and one little orange cat through it all. 🐱✨

Which frame is your favourite?

#AnimeAesthetic #IndianSummer #DreamyArt #AnimeScenery #CozyReels #IndiaInAnime #SummerVibes
```

Pinned comment:

```text
Train window 🚂, paddy-field bicycle 🚲, banyan swing 🌼 or rainy chai shop ☔ — which frame would you step into first?
```

Keyword CTA: viewers comment `ANIME` → follow-gate check → DM with the link
to this guide. See the repo root README for how the gate works.

## Tips — what breaks and how to fix it

- **Character drift:** if her face/outfit changes between scenes, you skipped
  Step 1. Always feed the approved hook frame + character reference as image
  input, and repeat the character recipe word-for-word.
- **Extra cats / duplicated animals:** add "exactly one woman and exactly
  one cat" and check every scene frame by frame; regenerate only the broken
  scene.
- **Style drift toward 3D/Pixar:** repeat "painterly 2D anime" and the full
  style recipe in every prompt; one generic prompt is enough to break the set.
- **Static, dead scenes:** ask for specific living motion — dupatta
  fluttering, clouds drifting, water shimmering, slow push-in with parallax.
  "Animated" alone often produces a moving camera over a frozen image.
- **Sky too small:** the cobalt sky filling the top half + giant cumulus is
  the signature of this style. If a scene comes back ground-heavy, regenerate
  with "sky fills the top half of the frame" moved to the front.
