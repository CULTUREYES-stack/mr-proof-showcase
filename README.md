<p align="center">
  <picture>
    <source media="(prefers-color-scheme: dark)" srcset="docs/assets/mr-proof-lockup-dark.svg" />
    <img src="docs/assets/mr-proof-lockup-light.svg" alt="Mr. Proof" width="440" height="83" />
  </picture>
</p>
<h3 align="center">Code review by credits — the price shown before you press Review.</h3>

<p align="center"><img src="docs/assets/mr-proof-hero.png" alt="Mr. Proof — the report with CRITICAL and HIGH findings, and the measure showing 39.9 KB of 256 KB · 3 credits · $75" width="960" /></p>

<p align="center"><strong>Live:</strong> <a href="https://mrproof.cultureyes.ae"><strong>https://mrproof.cultureyes.ae</strong></a></p>

<p align="center">A code-review service that finds real security bugs in the code files you send it — and tells you the price before you press Review.</p>

<p align="center">
  <a href="#show-what-matters"><strong>Show what matters</strong></a> &nbsp;·&nbsp;
  <a href="https://mrproof.cultureyes.ae"><strong>Open Mr. Proof</strong></a> &nbsp;·&nbsp;
  <a href="#pricing"><strong>Pricing</strong></a> &nbsp;·&nbsp;
  <a href="#try-it-in-a-minute"><strong>Try it in a minute</strong></a> &nbsp;·&nbsp;
  <a href="#what-the-demo-file-found"><strong>What it finds</strong></a> &nbsp;·&nbsp;
  <a href="#questions"><strong>Questions</strong></a>
</p>

<p align="center">
  <a href="https://github.com/CULTUREYES-stack/mr-proof-showcase/stargazers"><img src="https://img.shields.io/github/stars/CULTUREYES-stack/mr-proof-showcase?style=flat-square&logo=github&label=Stars" alt="GitHub stars" /></a>
  <a href="https://mrproof.cultureyes.ae"><img src="https://img.shields.io/badge/status-live-brightgreen?style=flat-square" alt="Live" /></a>
  <a href="#pricing"><img src="https://img.shields.io/badge/1%20credit-%2425-blue?style=flat-square" alt="1 credit = $25" /></a>
  <a href="#pricing"><img src="https://img.shields.io/badge/cap-256%20KB%20per%20review-informational?style=flat-square" alt="256 KB cap per review" /></a>
  <a href="#the-free-first-review"><img src="https://img.shields.io/badge/new%20account-4%20free%20credits-8A2BE2?style=flat-square" alt="4 free credits for a new account" /></a>
</p>

<p align="center">The source code is private. This page is the public showcase: what it does, the real screens, and how to use it.</p>

<a id="show-what-matters"></a>
## Show what matters

| The price before Review | The 256 KB cap |
|---|---|
| ![The review screen with demo-big.c — 39.9 KB — on the 256 KB ruler, and the line "In this review: 39.9 KB of 256 KB · 3 credits · $75"](docs/assets/mr-proof-measure.png) | ![The review screen over the cap: "Source is 263 KB — the cap is 256 KB. Shorten it and try again." and Review disabled](docs/assets/mr-proof-cap.png) |
| **1 credit for each 16 KB or part — 1 credit = $25.** Wholesale above 64 KB: up to 128 KB is 6 credits, up to 256 KB is 10 credits. A ruler from 0 to 256 KB shows each file, the total, and the price. | **Nothing is held and the operator is never called over the cap.** The total bar turns amber at the top row (10 credits) and red over the cap, the bar is marked OVER, and Review stays disabled. |

| The report, graded in four tiers | A BOUNTY SUBMISSION DRAFT at the end of every report |
|---|---|
| ![The report top: SUMMARY 4 verified findings (2 critical, 2 high), CRITICAL in red and HIGH in amber, with each finding's evidence quoted from demo.c](docs/assets/mr-proof-report.png) | ![The BOUNTY SUBMISSION DRAFT with Target, Executive summary, Top findings table and Recommended fix order](docs/assets/mr-proof-bounty.png) |
| **Verified against your code.** Every quoted line is checked against what you sent; a finding whose evidence is not in your code is rejected and never shown. A second check always runs first. | **Built only from the verified findings.** Target, highest severity, an executive summary, a `Top findings` table and a `Recommended fix order`, copied with one press. |

| Credits, the price list and Top up | The free first review |
|---|---|
| ![The dashboard: 3 credits, 1 credit = $25, the six-row price list, and the top-up box with a $25 minimum](docs/assets/mr-proof-dashboard.png) | ![The verify page: "Verify your email to get 4 free credits."](docs/assets/mr-proof-trial.png) |
| **1 credit = $25.** Top up any whole dollar amount, at least $25, through Stripe Checkout. Credits never expire. No subscription, no plans, no tiers. | **4 free credits for a new account** — one full review up to 64 KB, once per account, only after email verification. |

| The `oh` terminal app | What a review accepts |
|---|---|
| ![The oh terminal app: $ Mr. Proof demo@cultureyes.ae Credits: 4, the menu, and the six-row price list beside 1 credit = $25](docs/assets/mr-proof-oh.png) | ![The review screen with Add files, Add folder and Add from link, the 256 KB ruler, and the accepted link types](docs/assets/mr-proof-intake.png) |
| **The same account and the same credits in a terminal.** `F` adds files, folders, PDFs or links; `R` reviews after showing the cost; `L` prints the price list. | **Any plain UTF-8 text file, not only code.** Add files, a whole folder (PDFs included), or any link: GitHub, GitLab, Bitbucket, Blockscout, a docs page, a PDF. |

| READ, NOT READ and needs | Admin — totals, every account, add credits |
|---|---|
| ![The report header showing READ: demo.c, with the intent check line under each finding](docs/assets/mr-proof-read-not-read.png) | ![The admin page: totals for accounts, reviews, credits held, trial credits, and the account row with + credits](docs/assets/mr-proof-admin.png) |
| **What was read, what was not.** The intent check reads comments, docs and tests first: a behaviour that is on purpose is shown under NOT A FINDING. A contract called but not given is listed under NEEDS TO CONFIRM. | **The owner's side.** Accounts, reviews, credits held by customers, trial credits, support messages, and adding credits to an account. |

<a id="pricing"></a>
## Pricing — 1 credit = $25

Pay by credits, by the size of the review. A review costs 1 credit for each 16 KB of code, or part, wholesale above 64 KB, up to 256 KB (10 credits at most):

| Code size | Price |
| --- | --- |
| up to 16 KB | 1 credit · $25 |
| up to 32 KB | 2 credits · $50 |
| up to 48 KB | 3 credits · $75 |
| up to 64 KB | 4 credits · $100 |
| up to 128 KB | 6 credits · $150 |
| up to 256 KB | 10 credits · $250 |

Bigger code in one review costs less per KB. Top up any whole dollar amount, at least **$25**, through Stripe Checkout. Credits never expire. No subscription, no plans, no tiers.

A credit is **held** when a review starts, at the price of that review. It is **kept** when the report has at least one verified finding, or finished with no findings at all. It is **given back whole** when the review fails, does not finish, or every finding was rejected. At zero credits the review is refused with `No credits left. Top up to review.`; with fewer credits than the price: `This review costs 3 credits ($75) — you have 1. Top up to continue.`

<a id="the-free-first-review"></a>
### The free first review

A new account gets **4 free credits** — one full review up to 64 KB, on the same 256 KB cap and six-row price list as a paid review. Given **once per account**, only after its email address is verified by the link we email (it lasts 24 hours). To keep the trial fair: at most **2 sign-ups per IP per day**, and a throwaway domain or a `+` address gets none.

### The report and the operator's rules

- **A plain report, in colour.** Findings are verified against your code (no invented lines), graded in four tiers — **CRITICAL**, **HIGH**, **MEDIUM**, **LOW** — in critical red, high amber, medium dark yellow and low grey. Done stages run green and error lines are red. A second check always runs before the corrected report reaches you.
- **A BOUNTY SUBMISSION DRAFT at the end of every report.** A ready-to-paste block with the target, the highest severity, an executive summary, a `Top findings` table (`ID | Severity | Lines | Impact`), a recommended fix order, and per-finding details: money impact, who loses, steps to reproduce and scope.
- **The same account in the web app and in the `oh` terminal app.** Same credits, same previous reviews.
- **Intent check.** The code comments, docs, audits and tests are read for the developers' intent. A behaviour that is on purpose is recorded as `by_design` (a user's own choice as `user_choice`) and shown under `NOT A FINDING` — never as a finding.
- **needs.** When the code calls a contract, module or address whose source is not in the material, it is reported as `NEEDS TO CONFIRM`, never as a verified finding.

<a id="try-it-in-a-minute"></a>
## Try it in a minute

1. Open **https://mrproof.cultureyes.ae** and press **Create account** (email + password), or **Continue with GitHub** / **Continue with Google** when those providers are switched on.
2. Verify your email from the link we send, and the account starts with 4 free credits.
3. You land on the review screen. Add code — **Add files**, **Add folder**, or paste any link and press **Add from link**. The ruler shows the size and the credits for this review.
4. In **Dashboard → TOP UP**, type a whole dollar amount (minimum `$25`) and press **Buy credits**. Pay on Stripe Checkout.
5. Back on the review screen, press **Review**. Stages run (`Intake · Prepare · Reviewing · Verifying · Done`), then the corrected report appears with the CRITICAL stamp, the findings, the BOUNTY SUBMISSION DRAFT, `Review took … s · … lines of code`, and your new credit balance.
6. Reopen your report any time from **Dashboard → PREVIOUS REVIEWS → open**.

### The `oh` terminal app

The same account and the same credits in a terminal. Sign in once with `oh`; the header reads `$ Mr. Proof   you@example.com   Credits: 4`. `F` adds code files (by number, by path, by folder, by a local PDF, or by any link); `L` prints the price list; `R` sends the review after showing the cost; `P` loads an earlier review with its saved code. The CLI is the same engine:

```sh
oh
```

## File formats

A file is accepted as plain UTF-8 text. Any text file is accepted — not only code — through **Add files**. **Add folder** adds every text file and PDF inside it, skipping hidden files, `node_modules`, `.git` and binaries (images, archives, executables). The allowed code extensions are:

c, h, cc, cpp, hpp, cxx, hxx, cs, java, kt, go, rs, py, rb, php, js, mjs, cjs, jsx, ts, tsx, swift, m, mm, scala, sh, bash, zsh, sql, sol, vy, html, css, scss, json, yaml, yml, xml, md, toml, ini, lua, r, pl, ex, exs, erl, hs, dart, vue, svelte, txt.

The code files sent together in one review weigh at most **256 KB**. A PDF is converted to text and added as `<name>.pdf.txt`.

### Links

- A **GitHub file link** (`https://github.com/<owner>/<repo>/blob/<branch>/<path>`) is turned into its `raw.githubusercontent.com` form and read from there; a raw link is accepted as it is.
- A **GitHub repo root or `/tree/<branch>[/<path>]`** adds the repository's code files under their paths (through the public API).
- A **GitLab** raw or blob link or repo link, a **Bitbucket** `src` link, a **block-explorer address page whose API is Blockscout**, a **docs or bounty page** (HTML stripped to text), or a **PDF link** are all read.
- Every fetched result counts against the 256 KB cap. Private, loopback and link-local addresses are refused. A link that cannot be read says `Could not read that link.`; a PDF that cannot be read says `Could not read that PDF.` The repository or page must be public.

<a id="what-the-demo-file-found"></a>
## What the demo file found

Input: `demo.c` — 39 lines, 1.0 KB. Output: **4 verified findings (2 critical, 2 high, 0 medium, 0 low)**, charged 1 credit.

- **CRITICAL [SQL_injection_auth_bypass]** — `sprintf` builds `SELECT … WHERE name = '%s'` from user input with no escaping: full authentication bypass.
- **CRITICAL [Integer_overflow_heap_overflow]** — a length built from four attacker-controlled header bytes goes negative, then `read(fd, data, len)` treats it as a huge `size_t` → heap overflow / arbitrary code execution.
- **HIGH [Buffer_overflow_stack]** — `strcpy(buf, argv[1])` into a fixed `char buf[64]`.
- **HIGH [Unchecked_malloc]** — `malloc(len + 1)` is used without a NULL check.

This is a deliberately vulnerable demo file (`demo.c` in this repository). It is only there to show the product.

## For security researchers and bug-bounty hunters

- Grade definitions the reviewer uses: **CRITICAL** = direct remote code execution, OS command injection, unauthenticated fund drain/theft, or full authentication bypass; **HIGH** = exploitable logic flaws, race conditions causing double-spend/balance corruption, or direct data exposure requiring specific conditions; **MEDIUM** = missing input validation causing unhandled 500 crashes, precision overflow, or weak cryptographic storage without immediate RCE; **LOW** = hardcoded development secrets not actively exposed in routes, debug flags, or minor resource leaks.
- Every quoted line in a finding is checked against the code you sent (a finding whose evidence is not in your code is rejected and never shown).
- A review that does not finish is not charged: the held credits are returned.
- **BOUNTY SUBMISSION DRAFT** at the end of the report gives you the target, severity, summary, table and fix order for your submission.

<a id="questions"></a>
## Questions

- **Do credits expire?** No.
- **What does a review cost?** 1 credit for each 16 KB or part, wholesale above it, up to 256 KB: 1 / 2 / 3 / 4 / 6 / 10 credits ($25 / $50 / $75 / $100 / $150 / $250).
- **Is there a plan or subscription?** No. You top up credits from $25 and spend them as you review.
- **What if my code is bigger than 256 KB?** The measure says `Source is N KB — the cap is 256 KB. Shorten it and try again.` — Review stays disabled and nothing is charged.

<details>
<summary><strong>About the screens on this page</strong></summary>

The screens were captured from the current Mr. Proof app (the same code the live site at mrproof.cultureyes.ae serves) running locally while the cards were made: sign-in, the review screen with `demo.c` and `demo-big.c`, the 256 KB cap refusal, the dashboard, the verify page and the admin page. The report and the bounty draft were drawn by that same current app from the documented `demo.c` findings, with a stand-in operator in place of the live reviewer; the "Review took" time on that screen is therefore not the live run's 8.2 seconds. Large originals are in [`screenshots/`](screenshots).

</details>

## License and feedback

Created and maintained by **Mohamed Al Hajeri - CULTUREYES**. The source code is private. For questions or support, write to **malhajeri@cultureyes.ae**.

Live service: **https://mrproof.cultureyes.ae**
