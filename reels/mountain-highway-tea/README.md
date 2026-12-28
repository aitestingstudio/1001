# Mountain Highway Tea — A Chai Stop Where the Road Touches the Clouds

**Watch the reel:** https://www.instagram.com/reel/DhftQsFBmr3/
**Get this guide:** comment `HIGHWAY` on the reel (follow @aitestingstudio first)

A slow, mesmerising 15-second anime story: a couple stops their car beside a
tiny roadside tea shop on a Himalayan mountain highway. They get out with
empty hands, the husband buys two glasses of hot chai while his wife waits
by the car, and they sip together watching snow peaks, a turquoise river far
below and giant clouds drifting. Same dreamy Indian anime style as the
Indian Anime Summer reel.

## Final result

| Spec | Value |
|---|---|
| Duration | 15.4 s |
| Resolution | 720 × 1280 (vertical 9:16) |
| Audio | 48 kHz AAC — original dreamy solo piano + warm pads, faint mountain ambience, no vocals |
| Captions / labels | None on screen; keyword CTA lives in the caption |
| Opening | Car stopping beside the tin-roof tea shop, snow peaks behind |

## Tools & models used

| Job | Tool |
|---|---|
| Scene generation | Muse video generation (model version not published; never guessed) |
| Reference images | Style reference from the Indian Anime Summer reel cover; character/setting reference sheets made for this build |
| Narration / voice | None |
| Music / SFX | Original piano instrumental composed for this reel (not library audio) |
| Assembly | FFmpeg — soft 0.8 s dissolves, trim + slight slow-down on the ending |

> Provenance note: 3 video generations total, one per scene, all first-take.
> An earlier 10 s coffee version (1 generation) was replaced by this tea-shop
> story at the creator's direction. Scene prompts below are reconstructed
> faithfully from the approved plan and generated scenes.

## The idea in one line

Give the scene a tiny human story (empty hands → buy chai → share the view)
instead of a single pretty shot, and slow everything down — the pause is the
content.

## Step-by-step

### Step 0 — Settings for every generation

- Aspect ratio: **9:16 vertical**
- Style lock in every prompt: cobalt-blue sky top half, giant towering white
  cumulus clouds, saturated turquoise/emerald, warm dappled sunlight, soft
  pink lens flare, painterly anime scenery, characters low in frame
- Character lock: wife = young Indian woman, long dark braid, white kurti,
  flowing teal dupatta; husband = young Indian man; same small car; one
  orange tabby cat; exactly one of each, no duplicates
- Probe scene 1 first; generate the rest only after it looks right

### Step 1 — Arrival (empty hands)

```text
Vertical 9:16 dreamy Indian anime scene, cobalt-blue sky, giant white
cumulus clouds, snow-capped Himalayan peaks, turquoise river far below,
prayer flags fluttering. A small car stops beside a tiny roadside tea shop
with a tin roof and steaming kettle on a mountain highway viewpoint. A young
Indian couple gets out with EMPTY HANDS, nothing in their hands. The wife
(white kurti, teal dupatta, long braid) waits near the car, dupatta moving in
the breeze, orange cat on the bonnet. The husband starts walking toward the
tea shop. Slow gentle motion, no text.
```

Check: hands visibly empty; tea shop readable; wife clearly waiting.

### Step 2 — Buying two chai glasses

```text
Same style and characters. The husband reaches the little tea shop,
shopkeeper hands him two steaming glasses of hot chai, steam rising in cold
mountain air. He walks back toward the car carefully holding one chai glass
in each hand. Wife waiting by the car in the background, cat on bonnet,
snow peaks and giant clouds behind. Slow gentle motion, no text.
```

Check: exactly two glasses, one per hand; steam visible.

### Step 3 — Sharing the view

```text
Same style and characters. He hands his wife one glass of chai. They lean
on the car bonnet together sipping chai slowly, watching the breathtaking
view: turquoise river far below, hairpin mountain highway, snow peaks,
giant cumulus clouds drifting, prayer flags fluttering, cat between them.
Very slow camera pull-back to a wide scenic ending, couple small against the
huge valley. No text.
```

Check: ending wide and calm; trim before any morphing at extreme pull-back.

### Step 4 — Audio and assembly

- Lay original dreamy solo piano + warm pads under faint mountain ambience
- Join scenes with soft 0.8 s dissolves; total ≈ 15 s
- Export 720 × 1280, 48 kHz AAC; verify piano is audible in the final file

## Caption

```text
Stopped for chai where the road touches the clouds ☕🏔️

A tiny tea shop, two steaming glasses, and a Himalayan highway that goes on forever. Sometimes the best view comes with the smallest pause. ✨

Comment HIGHWAY to get full details in DM 👇

#AnimeAesthetic #IndianSummer #DreamyArt #AnimeScenery #CozyReels #IndiaInAnime #MountainRoad #ChaiTime
```

Pinned comment: Coastal highway 🌊 or mountain highway 🏔️ — where would you stop for chai?

## Tips — what breaks and how to fix it

- **Cups appearing too early:** say EMPTY HANDS in scene 1, or the model
  hands them drinks at the car and the story dies.
- **Wrong drink count:** state "two glasses, one in each hand" — "chai"
  alone often becomes one cup.
- **Morphing on the wide ending:** extreme pull-backs deform characters;
  trim at the last clean beat and slow the clip slightly instead.
- **Style drift between scenes:** repeat the full style + character lock in
  every prompt; never rely on "same as before".
