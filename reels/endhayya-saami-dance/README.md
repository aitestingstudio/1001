# Endhayya Saami Dance — Original Choreography, Drone Shot, Animated Paper-Cut World

**Watch the reel:** https://www.instagram.com/aitestingstudio/ (link added after posting)
**Get this guide:** comment `SAAMI` on the reel (follow @aitestingstudio first)

A 20-second original couple-dance choreography inspired by the *mood* of the
Telugu romantic song "Endhayya Saami" from *Ranabaali* — playful quarrel,
slow-burn married-couple romance — rebuilt through several style iterations
into a drone pull-back shot inside a strongly animated paper-cut layered
world: sunflowers → river valley → village/temple → snow peaks → giant
clouds and a crescent moon, every layer moving at a different speed.

> Originality note: the choreography, characters and instrumental are
> original. No film choreography was copied, no actor likeness was used, and
> the film song/lyrics are not in the file. To post with the official
> "Endhayya Saami" audio, add/replace it in the Instagram app.

## Final result

| Spec | Value |
|---|---|
| Duration | 20.0 s |
| Resolution | 1080 × 1920 posting file (native generation 720 × 1280, upscaled) |
| Audio | 48 kHz stereo AAC — original soft romantic instrumental (veena/flute/mridangam mood), not the film song |
| Captions / labels | None on screen; keyword CTA lives in the caption |
| Camera | Drone pull-back + rising orbit, close full-body dance → couple small inside the layered world |
| Background | Paper-cut stacked layers, strongly animated in-scene |

## Tools & models used

| Job | Tool |
|---|---|
| Scene generation | Muse video generation (model version not published; never guessed) |
| Reference images | Character sheet (fictional couple) + setting sheets built per iteration (village, meadow, paper-cut valley) |
| Music | Original romantic instrumental composed for this reel (not library audio, not the film song) |
| Assembly / grade | FFmpeg — join, loudness normalise, mild saturation boost, upscale to 1080 × 1920 |

> Provenance / cost honesty: the posted cut is 2 video generations
> (scene 1 + continuation scene 2). Getting there took several approved
> iterations — village version (2), meadow/moon version (2), drone paper-cut
> (2), animated background (2), strong background animation (2) — about
> 10 video generations total across the project, plus one edit-only
> vibrant/depth pass (0 generations). Scene prompts below are
> *(reconstructed)* faithfully from the approved plans and generated scenes;
> exact generation prompts were not saved verbatim.

## References decoded (style transfers, subject does not)

Three reference reels shaped the final look. What transferred was visual
language only — the dancing couple and choreography stayed original:

1. **Dreamlike meadow anime** (@nosthezia): enormous cumulus clouds, vast
   blue sky taking most of the frame, clean negative space, lush meadow,
   soft painterly light, gentle instrumental, no text. Lesson: depth from
   sky scale, not overlay effects.
2. **Anime dreamscape montage** (@lofi_horizon1): giant sunflower foreground,
   enormous crescent moon dominating the sky, vibrant saturated colour,
   clean composition.
3. **Paper-cut layered scenes** (@finetoon.ai): paper-textured stacked
   layers (foreground → midground → mountains → sky) separating with
   parallax as the camera moves. Lesson: build depth into the scene layers
   themselves.

Creator feedback that drove iterations: more vibrant colours → clean and
clear background → drone shot with breathtaking background → background too
static → animate backgrounds strongly, every layer at a different speed.

## Choreography steps (original)

1. **Opening quarrel (0–3 s):** She turns away, arms crossed, mock-offended
   pout. He circles her with folded hands, pleading and teasing.
2. **Hook sway (3–6 s):** She softens. Both do a graceful side-to-side folk
   sway in sync, shoulders and hips together.
3. **Dupatta twirl (6–8 s):** She twirls her teal dupatta in a flowing arc.
4. **Hand catch (8–10 s):** He gently catches her hand. They face each
   other laughing, holding hands.
5. **Romantic spin (10–13 s):** He raises her hand; she spins slowly under
   his arm, saree and dupatta flowing.
6. **Foreheads close (13–15 s):** They come close, foreheads nearly
   touching, marigold petals falling.
7. **Finale steps (15–18 s):** Turn to camera, synchronised folk steps
   forward — side step, clap, sway.
8. **Ending pose (18–20 s):** Holding both hands, looking at each other as
   the drone rises and the layered world opens up.

## Step-by-step

### Step 0 — Settings for every generation

- Aspect ratio: **9:16 vertical**, ~10 s per scene, 2 scenes
- Character lock: fictional young Indian couple, period village attire —
  her yellow saree + teal dupatta, his cream kurta + maroon dhoti; exactly
  one couple, no extra dancers, no celebrity likeness
- Style lock: vibrant saturated painterly anime, clean clear composition,
  paper-cut textured stacked layers
- Probe scene 1 first; generate the continuation only after it looks right

### Step 1 — Scene 1: quarrel to hand catch, drone begins *(reconstructed prompt)*

```text
Vertical 9:16 vibrant painterly anime, paper-cut layered world. A fictional
young Indian couple in period village attire dances full-body in a flower
meadow: she turns away mock-offended, he circles teasing with folded hands,
side-to-side folk sway in sync, teal dupatta twirl, he catches her hand,
both laugh. Camera starts close then smooth drone pull-back and rising
orbit. Background layers in-scene, strongly animated at different speeds:
giant sunflowers swaying, turquoise river flowing with sparkle, waterfall
cascading, village with temple gopuram and flickering lamps, chimney smoke
curling, snow peaks, enormous sculpted cumulus clouds rolling, glowing
crescent moon, bird flock crossing, petals and leaves swirling. Clean clear
composition, no text.
```

Check: exactly one couple; dance beats readable; every background layer
visibly moving; layers separate with parallax during the pull-back.

### Step 2 — Scene 2: spin to ending pose *(reconstructed prompt)*

```text
Continue same couple, outfits and paper-cut layered world. He raises her
hand, she spins slowly under his arm, saree and dupatta flowing, foreheads
close with marigold petals falling, then synchronised folk steps and claps
toward camera, ending pose holding both hands. Drone keeps rising and
pulling back until the couple is small inside the breathtaking layered
world. Background strongly animated: clouds rolling, shooting star, birds,
river and waterfall flowing, sunflower field waving, fireflies rising,
temple flag fluttering. Vibrant, clean, no text.
```

Check: continuation matches scene 1 outfits/world; ending wide and clean.
Known limitation: scene 2 restarts at a closer framing, so the 10 s join
reads as a second drone pass rather than one unbroken rise.

### Step 3 — Audio and assembly

- Lay the original soft romantic instrumental under low native ambience;
  loudness-normalise so it sits clearly on a phone speaker
- Join scenes, mild saturation boost, upscale 720 × 1280 → 1080 × 1920
- Export 48 kHz stereo AAC; verify duration/resolution/audio with ffprobe
- Frame-check at 1 fps: couple count, outfits, dance beats, background
  motion (petal/cloud positions must change frame to frame)
- Optional in Instagram: replace/add the official "Endhayya Saami" audio
  from the app's audio library — library audio cannot be attached through
  the publishing route used here, and dance footwork is graceful but not
  beat-locked to the actual song

## Caption

```text
She turned away. He folded his hands. Then the dance began 💛🌼

Original choreography inspired by the mood of "Endhayya Saami" from Ranabaali — playful quarrel, slow-burn romance, one village courtyard.

Comment SAAMI to get full details in DM 👇
Follow @aitestingstudio for a new AI test daily 🎬

#EndhayyaSaami #Ranabaali #TeluguSong #CoupleDance #AIDance #AnimeDance #aitestingstudio
```

Pinned comment (manual in app): Be honest 👇 Which moment won you — her
dupatta twirl, the spin under his arm, or the final pose?

## Tips — what breaks and how to fix it

- **Static background:** naming elements is not enough — prompt motion per
  layer ("clouds rolling, river flowing, sunflowers waving, birds crossing")
  and give each layer a different speed; verify with frame-to-frame motion.
- **Cluttered background:** ask for clean negative space and one hero sky
  element (giant clouds / crescent moon); remove extra props explicitly.
- **Depth that looks fake:** overlay blur/petals read as effects; stacked
  paper-cut layers with parallax during a drone move read as a world.
- **Duplicate dancers:** state "exactly one couple, no extra dancers" in
  every prompt and frame-check the count.
- **Song expectations:** generated audio cannot be the film song; ship an
  original instrumental and add official audio in the app if wanted.
