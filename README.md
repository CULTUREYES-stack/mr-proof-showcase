<p align="center">
  <picture>
    <source media="(prefers-color-scheme: dark)" srcset="docs/assets/mr-proof-lockup-dark.svg" />
    <img src="docs/assets/mr-proof-lockup-light.svg" alt="Mr. Proof" width="440" height="83" />
  </picture>
</p>
<h3 align="center">Code review by credits — the price shown before you press Review.</h3>

<p align="center">A code-review service that finds real security bugs in the code files you send it, and suggests how to fix each one.</p>

<p align="center"><strong>Live:</strong> <a href="https://mrproof.cultureyes.ae"><strong>https://mrproof.cultureyes.ae</strong></a></p>

```sh
curl -fsSL https://mrproof.cultureyes.ae/install.sh | sh
```

<p align="center">Then type <code>oh</code>. Mac and Linux, Node 18 or newer. On Windows, use the website.</p>

<p align="center"><img src="screens/oh.png" alt="Mr. Proof in the terminal: a report on demo.c with two CRITICAL and two HIGH findings, each with the quoted line, the reason and a fix suggestion, then the fix order" width="720" /></p>

<p align="center">
  <a href="#pricing"><strong>Pricing</strong></a> &nbsp;·&nbsp;
  <a href="#try-it-in-a-minute"><strong>Try it in a minute</strong></a> &nbsp;·&nbsp;
  <a href="#what-the-demo-file-found"><strong>What it finds</strong></a> &nbsp;·&nbsp;
  <a href="#questions"><strong>Questions</strong></a>
</p>

<p align="center">The source code is private. This page shows what it does and how to use it.</p>

## The same account on the web

| The price before Review | The report |
|---|---|
| ![Two files on the 256 KB ruler: 40.8 KB of 256 KB, 3 credits, $75](screens/price.png) | ![The report on the web: 2 CRITICAL and 2 HIGH, each finding with its quoted line and fix suggestion](screens/report.png) |
| A ruler from 0 to 256 KB shows each file, the total and the price. | Every quoted line is checked against the code you sent. **Copy report** copies all of it. |

![The dashboard: credits, the price list, Top up with a coupon field, and previous reviews](screens/dashboard.png)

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

### The report

- **Four severities, in colour:** CRITICAL, HIGH, MEDIUM and LOW.
- **Each finding:** the quoted line, what comes before it, what comes after it, why it matters and a fix suggestion.
- **Checked twice:** a second check always runs before the report reaches you, and a finding whose quoted line is not in your code is never shown.
- **A summary at the end:** the target, the highest severity, a table and the fix order.
- **Previous reviews:** every report is kept in your account until you delete it. Review the same files again and your open findings are marked fixed or still open.

<a id="try-it-in-a-minute"></a>
## Try it in a minute

1. Open **https://mrproof.cultureyes.ae** and press **Create account** (email + password), or **Continue with GitHub** / **Continue with Google** when those providers are switched on.
2. Verify your email from the link we send, and the account starts with 4 free credits.
3. You land on the review screen. Add code — **Add files**, **Add folder**, or paste any link and press **Add from link**. The ruler shows the size and the credits for this review.
4. In **Dashboard → TOP UP**, type a whole dollar amount (minimum `$25`) and press **Buy credits**. Pay on Stripe Checkout.
5. Back on the review screen, press **Review**. Stages run (`Intake · Prepare · Reviewing · Verifying · Done`), then the report appears, with your new credit balance.
6. Reopen your report any time from **Dashboard → PREVIOUS REVIEWS → open**.

### The `oh` terminal app

The same account, credits and reviews, in a terminal:

```sh
curl -fsSL https://mrproof.cultureyes.ae/install.sh | sh
oh
```

`F` picks files: a path, a folder, a PDF or a link. `R` reviews. `P` opens previous reviews. `L` shows the prices. `S` writes to Support. `Ctrl-C` stops a review and returns the credits.

## File formats

A file is accepted as plain UTF-8 text. Any text file is accepted — not only code — through **Add files**. **Add folder** adds every text file and PDF inside it, skipping hidden files, `node_modules`, `.git` and binaries (images, archives, executables). The allowed code extensions are:

c, h, cc, cpp, hpp, cxx, hxx, cs, java, kt, go, rs, py, rb, php, js, mjs, cjs, jsx, ts, tsx, swift, m, mm, scala, sh, bash, zsh, sql, sol, vy, html, css, scss, json, yaml, yml, xml, md, toml, ini, lua, r, pl, ex, exs, erl, hs, dart, vue, svelte, txt.

The code files sent together in one review weigh at most **256 KB**. A PDF is converted to text and added as `<name>.pdf.txt`.

### Links

- A **GitHub file link** (`https://github.com/<owner>/<repo>/blob/<branch>/<path>`) is turned into its `raw.githubusercontent.com` form and read from there; a raw link is accepted as it is.
- A **GitHub repo root or `/tree/<branch>[/<path>]`** adds the repository's code files under their paths (through the public API).
- A **GitLab** raw or blob link or repo link, a **Bitbucket** `src` link, a **block-explorer address page whose API is Blockscout**, a **docs page** (HTML stripped to text), or a **PDF link** are all read.
- Every fetched result counts against the 256 KB cap. Private, loopback and link-local addresses are refused. A link that cannot be read says `Could not read that link.`; a PDF that cannot be read says `Could not read that PDF.` The repository or page must be public.

<a id="what-the-demo-file-found"></a>
## What the demo file found

Input: `demo.c` — 39 lines, 1.0 KB. Output: **4 verified findings (2 critical, 2 high, 0 medium, 0 low)**, charged 1 credit.

- **CRITICAL [SQL_injection_auth_bypass]** — `sprintf` builds `SELECT … WHERE name = '%s'` from user input with no escaping: full authentication bypass.
- **CRITICAL [Integer_overflow_heap_overflow]** — a length built from four attacker-controlled header bytes goes negative, then `read(fd, data, len)` treats it as a huge `size_t` → heap overflow / arbitrary code execution.
- **HIGH [Buffer_overflow_stack]** — `strcpy(buf, argv[1])` into a fixed `char buf[64]`.
- **HIGH [Unchecked_malloc]** — `malloc(len + 1)` is used without a NULL check.

This is a deliberately vulnerable demo file (`demo.c` in this repository). It is only there to show the product.

<a id="questions"></a>
## Questions

- **Do credits expire?** No.
- **What does a review cost?** 1 credit for each 16 KB or part, wholesale above it, up to 256 KB: 1 / 2 / 3 / 4 / 6 / 10 credits ($25 / $50 / $75 / $100 / $150 / $250).
- **Is there a plan or subscription?** No. You top up credits from $25 and spend them as you review.
- **What if my code is bigger than 256 KB?** The measure says `Source is N KB — the cap is 256 KB. Shorten it and try again.` — Review stays disabled and nothing is charged.

<details>
<summary><strong>About the screens on this page</strong></summary>

The screens are the current Mr. Proof app, running on a local copy. The report shows the four `demo.c` findings listed above, with a stand-in in place of the live reviewer; its explanations and fix suggestions were written for this page.

</details>

## License and feedback

Created and maintained by **Mohamed Al Hajeri - CULTUREYES**. The source code is private. For questions or support, write to **contact@cultureyes.ae** or use [Support](https://mrproof.cultureyes.ae/contact).

Live service: **https://mrproof.cultureyes.ae**
