# AI Testing Studio — Prompts & Step-by-Step Guides

The exact prompts, models, settings and assembly steps behind every
[@aitestingstudio](https://www.instagram.com/aitestingstudio/) reel —
written as professional step-by-step guides you can copy-paste and recreate.

Solo tests + honest comparisons of AI video models. New test daily.

## Reel guides

| Reel | Keyword | What you learn | Guide |
|---|---|---|---|
| Leave It in 2026 | — | Animate a webtoon belly toss, moving clouds and a six-pack reveal | [reels/leave-it-in-2026](reels/leave-it-in-2026/) |
| Sunset Express | `TRAIN` | Animate a poster through sunset, rain, moonlight and sunrise | [reels/sunset-express](reels/sunset-express/) |
| Last Stroke | `CODE` | Copy one ChatGPT prompt to make the 50-artist loop and laptop reel | [reels/last-stroke](reels/last-stroke/) |
| [Sky Cat](https://www.instagram.com/reel/DhhcB1xTI69/) | `SKYCAT` | One straight zoom through two cats' eye reflections and a floating machine; seamless loop; edit-only dreamy slowdown | [reels/sky-cat](reels/sky-cat/) |
| Endhayya Saami Dance | `SAAMI` | Original couple choreography; drone pull-back; strongly animated paper-cut layered background | [reels/endhayya-saami-dance](reels/endhayya-saami-dance/) |
| [Twelve Words](https://www.instagram.com/reel/DhccbJuTweR/) | `TEST` | 12 graphics words that make AI video look real; burning 3D-text hook; geek narration sync | [reels/twelve-words](reels/twelve-words/) |
| [Mountain Highway Tea](https://www.instagram.com/reel/DhftQsFBmr3/) | `HIGHWAY` | 3-scene slow story: empty hands → buy chai → share the view; style + character lock | [reels/mountain-highway-tea](reels/mountain-highway-tea/) |
| [Indian Anime Summer](https://www.instagram.com/reel/Dhc_-UDJPor/) | `ANIME` | Dreamy painterly anime style recipe; same character + cat across 7 scenes; Indian locations | [reels/indian-anime-summer](reels/indian-anime-summer/) |

## How to use these guides

1. Open a reel folder — the `README.md` inside is the full guide.
2. Check **Tools & models used** first, so you know what generated what.
3. Follow the steps in order: settings → hook scene → each scene prompt
   (copy-paste ready, in code blocks) → narration/audio → assembly →
   caption + pinned comment.
4. Read **Tips — what breaks and how to fix it** before you generate; it
   lists the real failures from making the reel and the exact fixes.

Prompt honesty: where a full generation prompt was not saved verbatim, the
guide labels it *(reconstructed)* and rebuilds it faithfully from the scene
that was generated. Exact wording is never invented silently, and model
names are never guessed — if a version isn't published, the guide says so.

## How the follow-gate works

1. A reel's caption asks viewers to comment a keyword (e.g. `TEST`, `ANIME`).
2. The automation checks whether the commenter follows @aitestingstudio.
3. Followers get a DM with the GitHub link to that reel's guide.
4. Non-followers get a DM asking them to follow first, then re-send the
   keyword — then the link is sent.

The keyword registry lives in [`automation/registry.json`](automation/registry.json)
(keywords, reel links, message text only — no credentials or keys are ever
stored in this repo). This repo is public by design: the guides are the
reward, and the gate is on link delivery.

## Adding a new reel

Copy [`templates/reel-guide-template.md`](templates/reel-guide-template.md)
into `reels/<reel-name>/README.md`, fill every section, add a row to the
table above, and add the keyword rule to `automation/registry.json`.
