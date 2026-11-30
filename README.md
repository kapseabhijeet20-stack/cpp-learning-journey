# C++ Learning Journey

> A structured, open-source C++ learning resource documenting my journey from programming fundamentals to advanced concepts through comprehensive notes, practical implementations, solved problems, diagrams, presentations and revision material.

![Status](https://img.shields.io/badge/status-in%20progress-yellow)
![Language](https://img.shields.io/badge/language-C%2B%2B17-blue)
![License](https://img.shields.io/badge/license-MIT-green)

---

## Table of Contents

1. [About This Repository](#1-about-this-repository)
2. [Why This Repository Exists](#2-why-this-repository-exists)
3. [Learning Objectives](#3-learning-objectives)
4. [Who Can Benefit](#4-who-can-benefit)
5. [Course Roadmap](#5-course-roadmap)
6. [Chapter Navigation](#6-chapter-navigation)
7. [Practical Implementations](#7-practical-implementations)
8. [Solved Problem Collection](#8-solved-problem-collection)
9. [Presentations and Revision Resources](#9-presentations-and-revision-resources)
10. [Learning Progress](#10-learning-progress)
11. [How to Use This Repository](#11-how-to-use-this-repository)
12. [Contributing](#12-contributing)
13. [Acknowledgements and References](#13-acknowledgements-and-references)

---

## 1. About This Repository

This repository is a learning record and an independent study resource. I am working through the **GeeksforGeeks (GFG) C++ course**, and after each video or module I write down what I understood in my own words. That raw material is then reviewed, corrected and developed into structured chapter notes, original code examples, diagrams, practice problems and presentations.

Every chapter follows the same 12-section format, so a reader always knows where to find definitions, code, common mistakes, practice questions and revision material.

> **Note on originality:** The GFG course is my learning reference, not the content of this repository. Nothing here is copied from the course. All explanations and code are written independently from my own understanding, and corrected where that understanding was wrong.

## 2. Why This Repository Exists

- **To learn deeply.** Explaining a topic in writing exposes gaps that watching a video hides.
- **To keep an honest record.** The progress tracker and learning logs show what I have actually studied, practised and still need to revise.
- **To help other students.** The notes are written so that someone who has never seen the course can follow them as a self-contained guide.

## 3. Learning Objectives

By the end of this journey, a reader (and I) should be able to:

- Write, compile and debug C++ programs using modern, standard C++ (C++17 as the baseline).
- Explain how C++ code executes, including memory, scope and object lifetime.
- Apply procedural and object-oriented design.
- Use the Standard Template Library (STL) effectively.
- Solve programming problems and analyse their time and space complexity.
- Answer common C++ interview questions with confidence.

## 4. Who Can Benefit

- Beginners learning C++ as a first or second language.
- Students taking the GFG C++ course or a similar course, who want a second explanation.
- Anyone revising C++ before exams or interviews.
- Teachers or peers looking for ready-made slides and practice sets.

## 5. Course Roadmap

The full roadmap, including the planned chapter order and the folder layout, lives in **[LEARNING-ROADMAP.md](LEARNING-ROADMAP.md)**.

> Chapters follow the module order of the GFG C++ course: 18 modules, from C++ Basics to Advanced.

## 6. Chapter Navigation

Chapters follow the course module order. Links appear once I have studied a module and submitted material for it. There are no placeholder chapters.

| # | Chapter | Status |
|---|---------|--------|
| 00 | [Getting Started](00-Getting-Started/README.md) (setup guide) | Reference |
| 01 | [C++ Basics](01-Cpp-Basics/README.md) | 🟨 In Progress |
| 02 | Variables and Data Types | 🟨 In Progress |
| 03 | Input Output in C++ | 🟨 In Progress |
| 04 | Operators | 🟨 In Progress |
| 05 | Flow Control | ⬜ Not Started |
| 06 | Functions | ⬜ Not Started |
| 07 | Loops | ⬜ Not Started |
| 08 | Arrays | ⬜ Not Started |
| 09 | References | ⬜ Not Started |
| 10 | Pointers | ⬜ Not Started |
| 11 | Strings | ⬜ Not Started |
| 12 | Structure and Union | ⬜ Not Started |
| 13 | Vector | ⬜ Not Started |
| 14 | Multi-Dimensional Arrays | ⬜ Not Started |
| 15 | Templates | ⬜ Not Started |
| 16 | Object-Oriented Programming (OOP) | ⬜ Not Started |
| 17 | Exception Handling | ⬜ Not Started |
| 18 | Advanced | ⬜ Not Started |

## 7. Practical Implementations

Each chapter keeps its programs in a `Code/` folder with descriptive filenames (for example `01_variables_basic.cpp`). Mini-projects will be collected in a dedicated folder once the relevant topics are covered.

## 8. Solved Problem Collection

- **[Question-Bank/QUESTION-LOG.md](Question-Bank/QUESTION-LOG.md)**: a master log of every question, with its chapter, difficulty, concept tested and status (Solved / Needs Revision / Unresolved).
- Each chapter's `Practice-Problems/` and `Solutions/` folders hold the full worked solutions, organised into five levels from basic understanding to interview-oriented.

## 9. Presentations and Revision Resources

- **Presentations:** one slide deck per completed chapter, using a consistent design (see [Templates/PRESENTATION-TEMPLATE.md](Templates/PRESENTATION-TEMPLATE.md)).
- **Revision notes:** each chapter has a `Revision-Notes.md` quick-revision sheet.
- **Cheat sheets and interview preparation:** collected across chapters as the course progresses.

## 10. Learning Progress

See **[PROGRESS-TRACKER.md](PROGRESS-TRACKER.md)** for the status of every chapter, and **[Learning-Logs/](Learning-Logs/)** for dated session records.

Statuses used: `Not Started` · `In Progress` · `Practised` · `Completed` · `Needs Revision`

A chapter is marked **Completed** only when the concepts are understood *and* practised through code and solved problems, not merely when notes have been written.

## 11. How to Use This Repository

1. Start with [00-Getting-Started](00-Getting-Started/README.md) to set up a compiler.
2. Follow the chapters in roadmap order.
3. In each chapter, read `README.md` (overview) and `Notes.md` (full notes), then run the programs in `Code/`.
4. Attempt the practice problems **before** opening the solutions.
5. Use `Revision-Notes.md` and the presentation for quick review.

**Repository files at a glance:**

| File / folder | Purpose |
|---------------|---------|
| [LEARNING-ROADMAP.md](LEARNING-ROADMAP.md) | Planned chapter order and folder layout |
| [PROGRESS-TRACKER.md](PROGRESS-TRACKER.md) | Status of every chapter |
| [HOW-TO-SUBMIT.md](HOW-TO-SUBMIT.md) | How raw learning material is submitted and processed |
| [Templates/](Templates/) | Chapter, presentation, question bank and learning log templates |
| [Question-Bank/](Question-Bank/) | Master question log |
| [Learning-Logs/](Learning-Logs/) | Dated session records |

**Compiling the examples:**

```bash
g++ -std=c++17 -Wall -Wextra -o program filename.cpp
./program
```

## 12. Contributing

Corrections, clearer explanations and extra practice problems are welcome. Please read **[CONTRIBUTING.md](CONTRIBUTING.md)** first.

## 13. Acknowledgements and References

- **GeeksforGeeks C++ course**: my primary learning reference. This repository is not affiliated with or endorsed by GeeksforGeeks, and contains none of its proprietary course material.
- **[cppreference.com](https://en.cppreference.com/)**: the reference used to verify language and library details.
- **[ISO C++ (isocpp.org)](https://isocpp.org/)** and the **[C++ Core Guidelines](https://isocpp.github.io/CppCoreGuidelines/)**: for modern best practices.

---

Licensed under the [MIT License](LICENSE).
