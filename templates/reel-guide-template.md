# <Reel Title> — <One-Line Hook>

**Watch the reel:** <Instagram reel URL>
**Get this guide:** comment `<KEYWORD>` on the reel (follow @aitestingstudio first)

<One paragraph: what the reel is, what happens in it, why it works.>

## Final result

| Spec | Value |
|---|---|
| Duration | <e.g. 45 s> |
| Resolution | <e.g. 1080 × 1920 (vertical 9:16)> |
| Frame rate | <e.g. 30 fps> |
| Audio | <48 kHz stereo AAC — narration / SFX / music, state which> |
| Captions / labels | <style, placement, or none> |
| Opening | <first-frame hook description> |

## Tools & models used

| Job | Tool |
|---|---|
| Scene generation | <exact tool/model; if version unpublished, say so — never invent a model name> |
| Reference images | <tool, or "none"> |
| Narration / voice | <tool + voice name, or "none"> |
| Music / SFX | <source, original vs library> |
| Assembly / motion graphics | <editor used> |

> Provenance note: <anything a reader needs to reproduce honestly — what was
> generated vs edited, what is approximate, which other models the prompts
> also work in.>

## The idea in one line

<The single insight the reel teaches, in one or two sentences.>

## Step-by-step

### Step 0 — Settings for every generation

- Aspect ratio: **9:16 vertical**
- <Clip length, pairing strategy, consistency rules, probe-first rule>

> Prompt honesty: <state which prompts are exact and which are reconstructed;
> label reconstructed prompts *(reconstructed)*.>

### Step 1 — Opening hook: <scene name>

<Why this first frame stops the scroll.>

```text
<Exact copy-paste prompt>
```

<What to check before moving on.>

### Step 2 — <Scene / clip name>

```text
<Exact copy-paste prompt>
```

<!-- Repeat one step per scene/clip, in reel order. -->

### Step N — Narration script (exact)

<Delivery style notes.>

```text
<Full script, line by line, with open loops marked>
```

### Step N+1 — Assembly & edit

1. <Scene order and trims>
2. <Labels/captions: format, placement, safe zones>
3. <Transitions and switch effects>
4. <Audio mix: voice on top, SFX/music levels, no-music rule if applicable>
5. <Export settings + cover frame choice>

### Step N+2 — Caption & pinned comment (exact)

```text
<Caption exactly as posted, including keyword CTA and hashtags>
```

Pinned comment:

```text
<Pinned comment exactly as posted>
```

Keyword CTA: viewers comment `<KEYWORD>` → follow-gate check → DM with the
link to this guide. See the repo root README for how the gate works.

## Tips — what breaks and how to fix it

- **<Failure 1>:** <what actually went wrong making this reel + the fix>
- **<Failure 2>:** <fix>
- **<Failure 3>:** <fix>

## Publishing checklist (internal)

- [ ] Every prompt labelled exact or *(reconstructed)*; no invented model names
- [ ] No credentials, tokens, keys or account IDs anywhere in the folder
- [ ] Reel URL, keyword, caption and pinned comment match the live post
- [ ] Root README table row added
- [ ] `automation/registry.json` rule added (keyword, reel URL, guide link, message)
