# Contributing to C++ Learning Journey

Thank you for helping improve this resource. It started as a personal learning record, so contributions should keep it **accurate, beginner-friendly and original**.

## Ways to Contribute

| Type | Examples |
|------|----------|
| Corrections | Technical errors, wrong outputs, broken code, misleading explanations |
| Clarity | Simpler wording, a better analogy, a clearer diagram |
| Practice | New questions with full solutions, placed at the right level (1–5) |
| Formatting | Broken Markdown, Mermaid diagrams that fail to render on GitHub, dead links |

## Ground Rules

1. **No copied course material.** Do not paste text, transcripts, slides or problem statements from GeeksforGeeks or any other paid or copyrighted course. Write explanations and code in your own words.
2. **Cite references** (for example cppreference) when you rely on them for a precise rule.
3. **Keep the chapter format.** Every chapter follows [Templates/CHAPTER-TEMPLATE.md](Templates/CHAPTER-TEMPLATE.md). Do not remove or reorder its 12 sections.
4. **Do not change progress statuses.** `PROGRESS-TRACKER.md` and `Learning-Logs/` record the maintainer's own learning, so only the maintainer updates them.

## Code Standards

- Standard C++17 unless a chapter states otherwise. No compiler-specific extensions.
- Must compile cleanly with: `g++ -std=c++17 -Wall -Wextra -pedantic file.cpp`
- Avoid `#include <bits/stdc++.h>` and `using namespace std;` in example code; include the specific headers used.
- Every example shows its **expected output** in a comment or in the notes.
- File names: `NN_short_description.cpp` in lowercase with underscores, for example `03_for_loop_sum.cpp`.
- Comment the *why*, not just the *what*.

## Markdown Standards

- One `#` heading per file; sections use `##` and `###`.
- Fenced code blocks with a language tag (` ```cpp `, ` ```bash `, ` ```mermaid `).
- Preview Mermaid diagrams on GitHub before submitting.

## Process

1. Fork the repository and create a branch: `git checkout -b fix/chapter-04-loop-output`
2. Make your changes and compile any code you touched.
3. Commit with a clear message: `Fix expected output in do-while example (Ch 04)`
4. Open a pull request describing **what** you changed and **why**.

## Reporting an Issue

Open a GitHub issue with the file path, the problem, and (if possible) the correction with a reference.
