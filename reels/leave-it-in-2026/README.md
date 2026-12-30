# Leave It in 2026

[AI Testing Studio on Instagram](https://www.instagram.com/aitestingstudio/)

A man walks towards 2027, throws his beer belly back into 2026 and crosses the line. The punchline lands when he lifts his T-shirt to show a six-pack.

**Format** · 8 seconds · 1080 × 1920 · 30 fps · 240 frames · H.264 MP4 · 48 kHz mono AAC

## Full prompt

Copy this entire block into **ChatGPT with Codex** with image generation and code execution enabled. No uploads are needed. This prompt combines the steps used across several revisions. For finer control, use the individual prompts below instead.

```text
Create and render an original 8-second Instagram Reel called “Leave It in 2026”.
The joke is that a man literally leaves his beer belly behind before stepping into the new year.
Generate the artwork, animate the scene, add sound and deliver the finished video in this session.

1. Generate the background and save it as terrace.png

Paint an exceptionally beautiful 9:16 vertical Japanese anime movie background plate, summer outdoors. NO PEOPLE OR TEXT. Sky fills upper 71 percent. Rich saturated deep cobalt ultramarine blue sky grading to radiant azure. Magnificent huge tall towering billows of detailed white cumulus clouds with intensely sunlit luminous ivory highlights and cool periwinkle blue shadows rise on the right to 30% from top. A few fine wisps. Sparse green leaves of summer tree framing only very top left corner. Distant turquoise sea at 67% height. Below, at 72 percent from top start a wide empty level cream stone paved seaside terrace running horizontally across ENTIRE frame, flat walkable sunlit ground in lower 28 percent. No railing, no wall, no steps. Bottommost left and right corners in extreme close foreground lush pink climbing roses with dark green leaves framing the bottom edge. Leave middle of terrace clear. Luminous, painterly fine intricate brushwork and gorgeous light, handpainted anime scenery, vivid high contrast. No lettering, no characters, no aircraft.

2. Build the shot and animate it

Use terrace.png as the background. Create and render an 8-second vertical Korean webtoon comedy in one continuous shot. Deliver a playable 1080 × 1920 MP4 at 30 fps. Keep the editable scene files for revisions.

Lock the camera. Draw a thin white divider at x = 540. Centre 2026 at x = 270 and 2027 at x = 810 near the top. Use bold white and pale yellow numerals with deep blue outlines. Keep the divider behind the actor. Use one continuous landscape and one adult man.

Build an articulated character with parted black hair, expressive brown eyes, a white T-shirt with a tiny red heart, blue jeans and white trainers. Use cel shading and fine ink outlines. Keep his face, clothes and proportions consistent. His shirt rides up over a soft belly that widens below the navel and folds gently over the waistband. Give it a subtle delayed bob on each footfall.

0.00–1.50 s — Start with the belly already visible. Walk right within 2026. Stop short of the divider and glance down.
1.50–2.40 s — Cup the belly with both hands. Compress it slightly, then pull it free like a soft costume pad. Let the shirt fall over the waist.
2.40–3.72 s — Turn left and toss the pad up and away. Release at 2.94 s. Keep its entire arc in 2026. Show a soft landing with a contact shadow.
3.72–4.48 s — Give the pad two smaller bounces. Let it settle on the left. Keep it visible through the last frame.
3.65–6.15 s — Walk into 2027 while the pad settles. Flash the divider briefly as his torso crosses around 4.83 s. Add a few gold and white sparkles.
6.15–8.00 s — Turn towards the viewer. Use one hand to lift the shirt and the other to flex. Show the six-pack clearly and hold the smile for the final second.

Animate the sky independently. Drift the cloud bank sideways, keeping the terrace, trees, labels and divider steady. Fly a small red plane across the sky with a fine white trail. Send red, blue and green birds across in two groups with staggered wingbeats. Keep them behind the actor. Add drifting pink petals and small glints on the water.

3. Add sound and deliver the finished reel

Keep the visual timing unchanged. Add light outdoor ambience, short bird calls, footsteps, a soft pop at 2.10 s, a toss whoosh, a landing at 3.72 s and quieter bounces at 4.19 and 4.48 s. Add an airy sweep across the divider and a short sparkle sound at 6.60 s. Leave out dialogue and music.

Render 240 frames. Encode H.264 with yuv420p, AAC mono at 48 kHz and fast start. Verify that both streams run for 8 seconds. Return the MP4 and a contact sheet showing the opening, grip, release, landing, crossing and final flex.

Before sharing the file, inspect the rendered frames. Check that the hands grip the pad until release, the pad stays entirely in 2026, the man crosses only once and the final pose shows both the six-pack and the discarded pad. Fix any visible clipping or sliding and render again if needed.
```

## 1. Open ChatGPT with Codex

Use a workspace that can run code, generate an image and export video. Keep the same conversation for each step so the character, background and animation files stay together.

## 2. Create the seaside background

Paste the original background prompt below. Save the result as `terrace.png`. Check that the lower part has a clear, level surface for the walk.

```text
Paint an exceptionally beautiful 9:16 vertical Japanese anime movie background plate, summer outdoors. NO PEOPLE OR TEXT. Sky fills upper 71 percent. Rich saturated deep cobalt ultramarine blue sky grading to radiant azure. Magnificent huge tall towering billows of detailed white cumulus clouds with intensely sunlit luminous ivory highlights and cool periwinkle blue shadows rise on the right to 30% from top. A few fine wisps. Sparse green leaves of summer tree framing only very top left corner. Distant turquoise sea at 67% height. Below, at 72 percent from top start a wide empty level cream stone paved seaside terrace running horizontally across ENTIRE frame, flat walkable sunlit ground in lower 28 percent. No railing, no wall, no steps. Bottommost left and right corners in extreme close foreground lush pink climbing roses with dark green leaves framing the bottom edge. Leave middle of terrace clear. Luminous, painterly fine intricate brushwork and gorgeous light, handpainted anime scenery, vivid high contrast. No lettering, no characters, no aircraft.
```

## 3. Animate the character and the crossing

This copy-paste prompt combines the original direction and later revisions. The original production used a custom C++ renderer, ImageMagick for the title layer, Python with NumPy for sound and FFmpeg for assembly. A fresh render will vary.

```text
Use terrace.png as the background. Create and render an 8-second vertical Korean webtoon comedy in one continuous shot. Deliver a playable 1080 × 1920 MP4 at 30 fps. Keep the editable scene files for revisions.

Lock the camera. Draw a thin white divider at x = 540. Centre 2026 at x = 270 and 2027 at x = 810 near the top. Use bold white and pale yellow numerals with deep blue outlines. Keep the divider behind the actor. Use one continuous landscape and one adult man.

Build an articulated character with parted black hair, expressive brown eyes, a white T-shirt with a tiny red heart, blue jeans and white trainers. Use cel shading and fine ink outlines. Keep his face, clothes and proportions consistent. His shirt rides up over a soft belly that widens below the navel and folds gently over the waistband. Give it a subtle delayed bob on each footfall.

0.00–1.50 s — Start with the belly already visible. Walk right within 2026. Stop short of the divider and glance down.
1.50–2.40 s — Cup the belly with both hands. Compress it slightly, then pull it free like a soft costume pad. Let the shirt fall over the waist.
2.40–3.72 s — Turn left and toss the pad up and away. Release at 2.94 s. Keep its entire arc in 2026. Show a soft landing with a contact shadow.
3.72–4.48 s — Give the pad two smaller bounces. Let it settle on the left. Keep it visible through the last frame.
3.65–6.15 s — Walk into 2027 while the pad settles. Flash the divider briefly as his torso crosses around 4.83 s. Add a few gold and white sparkles.
6.15–8.00 s — Turn towards the viewer. Use one hand to lift the shirt and the other to flex. Show the six-pack clearly and hold the smile for the final second.

Animate the sky independently. Drift the cloud bank sideways, keeping the terrace, trees, labels and divider steady. Fly a small red plane across the sky with a fine white trail. Send red, blue and green birds across in two groups with staggered wingbeats. Keep them behind the actor. Add drifting pink petals and small glints on the water.
```

## 4. Add sound and export

```text
Keep the visual timing unchanged. Add light outdoor ambience, short bird calls, footsteps, a soft pop at 2.10 s, a toss whoosh, a landing at 3.72 s and quieter bounces at 4.19 and 4.48 s. Add an airy sweep across the divider and a short sparkle sound at 6.60 s. Leave out dialogue and music.

Render 240 frames. Encode H.264 with yuv420p, AAC mono at 48 kHz and fast start. Verify that both streams run for 8 seconds. Return the MP4 and a contact sheet showing the opening, grip, release, landing, crossing and final flex.
```

## 5. Review the six key moments

| Pause at | What to check | Fix if needed |
|---|---|---|
| 0.50 s | The belly joins the waist naturally | Taper the upper contour and soften the lower fold. |
| 1.90 s | Both hands touch the belly | Pin each palm to the moving surface until release. |
| 2.94 s | The toss stays inside 2026 | Move the release point left and check the outer edge of the pad. |
| 3.72 s | The pad touches the terrace | Align its lowest point with the shadow and compress it on impact. |
| 4.83 s | The man crosses once | Keep the divider behind him and soften the flash if it hides his face. |
| 7.50 s | The abs and abandoned belly are both visible | Adjust the shirt hem and hold the final pose. |

## Suggested Instagram caption

My New Year’s resolution took eight seconds. The gym may have a few questions. 😅

**Pinned comment** · Which habit are you leaving in 2026?

[Follow @aitestingstudio](https://www.instagram.com/aitestingstudio/) · [Browse all reel guides](../../)
