<!--
  CHAPTER TEMPLATE
  Copy to NN-Chapter-Name/Notes.md and replace every {{placeholder}}.
  Keep all 12 sections, in this order. If a section genuinely does not apply,
  keep the heading and write one line explaining why.
-->

# Chapter {{NN}}: {{Chapter Title}}

| | |
|---|---|
| **Status** | {{Not Started / In Progress / Practised / Completed / Needs Revision}} |
| **Course module(s)** | {{GFG module name(s) this chapter maps to}} |
| **Date started** | {{YYYY-MM-DD}} |
| **Date completed** | {{YYYY-MM-DD or –}} |
| **C++ standard assumed** | C++17 (`g++ -std=c++17 -Wall -Wextra`) |
| **Prerequisites** | {{Links to earlier chapters}} |

---

## 1. Learning Objectives

After completing this chapter you should be able to:

- [ ] {{Objective 1, phrased as an observable skill, for example "Write a for loop that ..."}}
- [ ] {{Objective 2}}
- [ ] {{Objective 3}}

## 2. Introduction

{{Two or three short paragraphs: what the topic is, the problem it solves, and where it fits in the bigger picture. Plain language, no jargon without explanation.}}

## 3. Core Concepts

<!-- Repeat this block for every concept, in a logical teaching order. -->

### 3.{{n}} {{Concept Name}}

**In simple words:** {{One or two sentences a beginner can follow.}}

**Formal definition:** {{Precise technical definition, consistent with the C++ standard / cppreference.}}

**How it works:** {{Step-by-step mechanics, including what happens in memory where relevant.}}

**Why it is used:** {{The problem it solves; when you would reach for it.}}

**Syntax:**

```cpp
{{general form}}
```

**Example:**

```cpp
#include <iostream>

int main() {
    // {{annotated example}}
    return 0;
}
```

**Output:**

```text
{{exact output}}
```

**Practical applications:** {{Where this shows up in real programs.}}

**Real-world analogy:** {{Optional, only if it genuinely helps.}}

> 📝 **My original understanding:** {{What I submitted, kept as a learning record.}}
>
> ✔️ **Corrected explanation:** {{What was missing or wrong, and the accurate version.}}

## 4. Diagrams and Visual Explanations

<!-- Use Mermaid where possible and preview on GitHub. Keep source files in Diagrams/. -->

```mermaid
flowchart TD
    Start([Start]) --> Step1[Step one]
    Step1 --> Decision{Condition?}
    Decision -- Yes --> Step2[Step two]
    Decision -- No --> End([End])
    Step2 --> End
```

{{Short explanation of what the diagram shows.}}

## 5. Code Implementations

| File | Level | What it demonstrates |
|------|-------|----------------------|
| [`Code/01_{{name}}.cpp`](Code/01_{{name}}.cpp) | Basic | {{...}} |
| [`Code/02_{{name}}.cpp`](Code/02_{{name}}.cpp) | Intermediate | {{...}} |
| [`Code/03_{{name}}.cpp`](Code/03_{{name}}.cpp) | Practical | {{...}} |

### 5.{{n}} {{Program title}} ({{Basic / Intermediate / Practical}})

```cpp
{{full annotated program}}
```

**Expected output:**

```text
{{output}}
```

**Execution walkthrough:**

1. {{What happens first}}
2. {{...}}

## 6. Important Differences and Comparisons

| Aspect | {{A}} | {{B}} |
|--------|-------|-------|
| {{Aspect}} | {{...}} | {{...}} |

**When to use which:** {{One or two sentences.}}

## 7. Common Mistakes

| # | Mistake | Type | What happens | Fix |
|---|---------|------|--------------|-----|
| 1 | {{...}} | Compilation / Logical / Runtime | {{error message or wrong behaviour}} | {{...}} |

**Debugging approach:** {{How to find this class of bug: compiler warnings, print tracing, debugger, sanitizers.}}

**Best practices:**

- {{...}}

## 8. Practice Questions

Full solutions are in [`Solutions/`](Solutions/). Try each question first.

### Level 1: Basic Understanding
1. {{Q}} → [Solution](Solutions/L1-Q1.md)

### Level 2: Conceptual Application
1. {{Q}} → [Solution](Solutions/L2-Q1.md)

### Level 3: Programming Problems
1. {{Q}} → [Solution](Solutions/L3-Q1.md)

### Level 4: Advanced Thinking
1. {{Q}} → [Solution](Solutions/L4-Q1.md)

### Level 5: Interview-Oriented
1. {{Q}} → [Solution](Solutions/L5-Q1.md)

## 9. Frequently Asked Questions

<details>
<summary><b>{{Question?}}</b></summary>

{{Answer.}}

</details>

## 10. Chapter Summary

- {{Key point 1}}
- {{Key point 2}}
- {{Key point 3}}

## 11. Quick Revision Sheet

| Item | Syntax / Rule |
|------|---------------|
| {{...}} | `{{...}}` |

```cpp
// Must-remember snippets
```

(Full sheet: [Revision-Notes.md](Revision-Notes.md))

## 12. Self-Assessment

**Quiz** (answers at the bottom, hidden):

1. {{MCQ or short answer}}
2. {{...}}

**Practical exercises:**

1. {{Write a program that ...}}
2. {{...}}

<details>
<summary>Quiz answers</summary>

1. {{...}}
2. {{...}}

</details>

---

⬅️ [Previous: {{Chapter}}](../{{folder}}/Notes.md) · [Roadmap](../LEARNING-ROADMAP.md) · [Next: {{Chapter}}](../{{folder}}/Notes.md) ➡️
