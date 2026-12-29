# DSA & Cloud Journey

A 4-week daily tracking repository for **DSA (C++ / LeetCode / Codeforces)** and **Top-Company Engineering Skills** to build consistent problem-solving momentum and a green GitHub contribution graph.

- **GitHub:** `Lucky-007-coder/dsa-and-cloud-journey`
- **Primary Language (DSA):** C++
- **Tracking Log:** [notes/daily-log.md](notes/daily-log.md)

---

## Daily Schedule

| Time | Block | Target |
| --- | --- | --- |
| **5:15 AM** | LeetCode | 2 problems — 1 Medium + 1 Hard / Tough Medium (C++) |
| **6:15 AM** | Codeforces (Morning) | 1 problem (1200–1400) |
| **5:30 PM** | Codeforces (Evening) | 1 problem (1400–1600) |
| **6:30 PM** | Skill Block + Commit | 60-min focused topic practice + Git commit & push |

---

## 4-Week Progress Plan

| Week | DSA (LeetCode) | Codeforces Focus | Top-Company Skills | Checklist | Status |
| --- | --- | --- | --- | --- | --- |
| **Week 1** | Arrays, Two Pointers, Sliding Window, Prefix Sums, Hashing | Greedy / Implementation / Math (1200–1350) | Docker basics, SQL Indexing & `EXPLAIN ANALYZE`, OS Processes / Threads / Deadlocks | [week-1.md](notes/week-1.md) | ⬜ Not started |
| **Week 2** | Binary Search on Answer, Linked Lists, Stacks / Monotonic Stack, Queues, Heaps | Binary Search / Two Pointers / Sorting (1300–1450) | PostgreSQL schema / ACID, OS Concurrency, Cloud deployment (AWS / GCP) | [week-2.md](notes/week-2.md) | ⬜ Not started |
| **Week 3** | Binary Trees, BST, DFS / BFS, Topological Sort, Dijkstra, Union-Find | Graphs / Trees / Shortest Paths / DSU (1400–1550) | Applied AI / RAG pipeline, REST API security (JWT / OAuth) | [week-3.md](notes/week-3.md) | ⬜ Not started |
| **Week 4** | 1D / 2D DP, Knapsack, Subsequences, Backtracking, Tries | DP / Bit Manipulation / Constructive (1450–1600) | Basic System Design, CI/CD with GitHub Actions, Portfolio polish + Mock OA | [week-4.md](notes/week-4.md) | ⬜ Not started |

---

## Daily Checkbox Template

Copy this template into your weekly checklist or daily notes as needed:

```markdown
### YYYY-MM-DD — Day X
- [ ] **5:15 AM** — LeetCode: 1 Medium + 1 Hard/Tough Medium (C++)
  - Medium: _[Problem name / link]_
  - Hard / Tough Medium: _[Problem name / link]_
- [ ] **6:15 AM** — Codeforces (1200–1400): _[Problem ID / topic]_
- [ ] **5:30 PM** — Codeforces (1400–1600): _[Problem ID / topic]_
- [ ] **6:30 PM** — Skill Block (60 min) + Git commit & push
  - Topic: _[What you built / learned]_
```

---

## Repository Structure

```text
dsa-and-cloud-journey/
├── leetcode/                  # Auto-pushed via LeetSync or manual C++ solutions
├── codeforces/                # Auto-pushed via CFPusher or manual C++ solutions
├── skills/
│   ├── docker-linux/          # Dockerfiles, compose setups, Linux notes
│   ├── sql-indexing/          # PostgreSQL schemas, ACID, EXPLAIN ANALYZE labs
│   ├── os-core/               # Processes, threads, deadlocks, concurrency notes
│   ├── cloud-basics/          # AWS / GCP deployment notes and configs
│   ├── rag-ai/                # Applied AI / RAG pipeline experiments
│   └── api-security-and-cicd/ # JWT/OAuth API security & GitHub Actions workflows
├── notes/
│   ├── week-1.md
│   ├── week-2.md
│   ├── week-3.md
│   ├── week-4.md
│   └── daily-log.md           # Timestamped log appended by scripts/log_today.ps1
└── scripts/
    └── log_today.ps1          # One-command daily log, commit, and push script
```

---

## Quick Daily Log

Run from the repository root in PowerShell:

```powershell
.\scripts\log_today.ps1
```

This prompts for a short summary, appends a timestamped line to `notes/daily-log.md`, stages all changes, commits as `chore: daily progress YYYY-MM-DD`, and pushes to GitHub.
