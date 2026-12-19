# Mr. Proof — code review by credits

**Live:** https://mrproof.cultureyes.ae

A code-review service that finds real security bugs in the code files you send it — and tells you the price
before you press Review.

- **Pay by credits, by the size of the review.** 1 credit = $1. A review costs 1 credit for each 16 KB of
  code, or part, up to 64 KB (4 credits at most):

  | Code size | Price |
  | --- | --- |
  | up to 16 KB | 1 credit |
  | up to 32 KB | 2 credits |
  | up to 48 KB | 3 credits |
  | up to 64 KB | 4 credits |

  Top up any whole dollar amount from **$10** through Stripe Checkout. Credits never expire. No subscription,
  no plans, no tiers.
- **You see the price before you press Review.** A ruler from 0 to 64 KB shows each file, the total, and the
  credits this review will cost.
- **A plain report, black and white.** Findings are verified against your code (no invented lines), graded in
  four tiers — **CRITICAL**, **HIGH**, **MEDIUM**, **LOW** — and a second check always runs before the
  corrected report reaches you.
- **A BOUNTY SUBMISSION DRAFT at the end of every report.** A ready-to-paste block with the target, the
  highest severity, an executive summary, a `Top findings` table and a recommended fix order — built only
  from the verified findings.
- **The same account in the web app and in the `oh` terminal app.** Same credits, same previous reviews.

The source code is private. This page is the public showcase: what it does, real screenshots taken from the
live site, and how to use it.

---

## Screenshots — taken on the live site (https://mrproof.cultureyes.ae)

### 1. Sign in or create an account

![Sign in](screenshots/01-sign-in.png)

### 2. Add code files — the measure shows the price before Review

Each file is a bar on the 0–64 KB ruler. One line per file, the total, and the credits.

![Review screen, one small file priced at 1 credit](screenshots/02-review-screen-priced.png)

A 39.9 KB file costs 3 credits:

![Review screen, a 40 KB file priced at 3 credits](screenshots/02c-review-40kb-3-credits.png)

Over the 64 KB cap: the bar stops at the end and is marked **OVER**, Review stays disabled, and the plain
line says so:

![Review screen, over the 64 KB cap](screenshots/02d-review-over-cap.png)

Code can also arrive from a whole folder (**Add folder**) or a GitHub file link (**Add from GitHub**).

### 3. Press Review — the stages run

![Review running](screenshots/02b-review-running.png)

### 4. The report — CRITICAL above HIGH, black and white

This is a real review from the live site on a small C demo file: **4 verified findings (2 critical, 2 high,
0 medium, 0 low)**, in **8.2 seconds**, 39 lines of code.

![Report top: summary and CRITICAL findings](screenshots/03-report-top.png)

The finding head is a stamp box holding **CRITICAL [rule_id]** — the word CRITICAL in a 1 px black outline
box. The footer says how long the review took and how much code it read: `Review took 8.2 s · 39 lines of
code`.

### 5. The BOUNTY SUBMISSION DRAFT

At the bottom of the report, ready to copy with one press:

![Bounty submission draft](screenshots/04-bounty-draft.png)

It holds the target file and highest severity, a 2–3 sentence executive summary built from the top
findings, a `Top findings` table (`ID | Severity | Lines | Impact`) and a `Recommended fix order`.

### 6. The Dashboard — credits, the price list, Top up

![Dashboard](screenshots/05-dashboard.png)

- **CREDITS** — your balance (1 credit = $1).
- **THIS MONTH** — reviews and KB sent.
- **PRICE LIST** — the four rows and the ruler at rest.
- **TOP UP** — type any whole dollar amount from $10 and press **Buy credits**.
- **PREVIOUS REVIEWS** — reopen any earlier report.

### 7. Buy credits — real Stripe Checkout

![Stripe Checkout](screenshots/06-stripe-checkout.png)

The line item reads **Mr. Proof — 20 credits**, charged in USD ($20.00; the card's currency is converted by
Stripe at checkout). Credits are added by the signed Stripe webhook as soon as the payment goes through —
once per payment, never twice.

### 8. Admin — totals, every account, add credits

![Admin](screenshots/07-admin.png)

---

## Try it in a minute

1. Open **https://mrproof.cultureyes.ae** and press **Create account** (email + password), or **Continue
   with GitHub** / **Continue with Google** when those providers are switched on.
2. You land on the review screen. Add a code file — **Add files**, **Add folder**, or paste a GitHub file
   link and press **Add from GitHub**. The ruler shows the size and the credits for this review.
3. With no credits you see `No credits left. Top up to review.` — press **Top up** (or **Dashboard**).
4. In **TOP UP**, type a whole dollar amount (minimum `$10`) and press **Buy credits**. Pay on Stripe
   Checkout. You come back to `Thanks — 20 credits added.`
5. Back on the review screen, add your code and press **Review**. Stages run (`Intake · Prepare · Reviewing ·
   Verifying · Done`), then the corrected report appears with the CRITICAL stamp, the findings, the BOUNTY
   SUBMISSION DRAFT, `Review took … s · … lines of code`, and your new credit balance.
6. Reopen your report any time from **Dashboard → PREVIOUS REVIEWS → open**.

### The `oh` terminal app

The same account and the same credits in a terminal. Sign in once with `oh`; the header reads
`$ Mr. Proof   you@example.com   Credits: 4`. `F` adds code files (by number, by path, by folder, or by a
GitHub/http link); `L` prints the price list; `R` sends the review after showing the cost. The CLI is the
same engine:

```sh
oh
```

---

## What the demo file found (live run)

Input: `demo.c` — 39 lines, 1.0 KB. Output: 4 verified findings in 8.2 s, charged 1 credit.

- **CRITICAL [SQL_injection_auth_bypass]** — `sprintf` builds `SELECT … WHERE name = '%s'` from user input
  with no escaping: full authentication bypass.
- **CRITICAL [Integer_overflow_heap_overflow]** — a length built from four attacker-controlled header bytes
  goes negative, then `read(fd, data, len)` treats it as a huge `size_t` → heap overflow / arbitrary code
  execution.
- **HIGH [Buffer_overflow_stack]** — `strcpy(buf, argv[1])` into a fixed `char buf[64]`.
- **HIGH [Unchecked_malloc]** — `malloc(len + 1)` is used without a NULL check.

This is a deliberately vulnerable demo file (`demo.c` in this repository). It is only there to show the
product.

---

## For security researchers and bug-bounty hunters

- Grade definitions the reviewer uses: **CRITICAL** = direct remote code execution, OS command injection,
  unauthenticated fund drain/theft, or full authentication bypass; **HIGH** = exploitable logic flaws, race
  conditions causing double-spend/balance corruption, or direct data exposure requiring specific conditions;
  **MEDIUM** = missing input validation causing unhandled 500 crashes, precision overflow, or weak
  cryptographic storage without immediate RCE; **LOW** = hardcoded development secrets not actively exposed
  in routes, debug flags, or minor resource leaks.
- Every quoted line in a finding is checked against the code you sent (a finding whose evidence is not in
  your code is rejected and never shown).
- A review that does not finish is not charged: the held credits are returned.
- **BOUNTY SUBMISSION DRAFT** at the end of the report gives you the target, severity, summary, table and
  fix order for your submission.

---

## Questions

- **Do credits expire?** No.
- **What does a review cost?** 1 credit for each 16 KB or part, up to 64 KB: 1 / 2 / 3 / 4 credits.
- **Is there a plan or subscription?** No. You top up credits from $10 and spend them as you review.
- **What if my code is bigger than 64 KB?** The measure says `Source is N KB — the cap is 64 KB. Shorten it
  and try again.` — Review stays disabled and nothing is charged.

Live service: **https://mrproof.cultureyes.ae**
