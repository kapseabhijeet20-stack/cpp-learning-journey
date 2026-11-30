# Question Bank Template

Two parts work together:

1. **The master log** ([Question-Bank/QUESTION-LOG.md](../Question-Bank/QUESTION-LOG.md)): one row per question across all chapters.
2. **A solution file per question**, stored in the chapter's `Solutions/` folder, using the format below.

## Question ID Format

`CH{{NN}}-L{{level}}-{{seq}}`, for example `CH04-L3-002` = Chapter 04, Level 3, second question.

Questions from the GFG course exercises are tagged `[GFG]` in the log. Their statements are **paraphrased in my own words**, never copied.

## Difficulty Levels

| Level | Name | What it tests |
|-------|------|---------------|
| L1 | Basic Understanding | Definitions, syntax, predicting simple output |
| L2 | Conceptual Application | Applying a concept to a small scenario; spotting errors |
| L3 | Programming Problems | Writing a complete program |
| L4 | Advanced Thinking | Edge cases, optimisation, combining concepts |
| L5 | Interview-Oriented | Questions typically asked in technical interviews |

## Status Values

`Solved` · `Needs Revision` · `Unresolved`

No question is left without a status. `Unresolved` means it is being worked on, and must include a note on what is blocking it.

---

## Solution File Template

Copy to `NN-Chapter-Name/Solutions/{{ID}}.md`.

~~~~markdown
# {{ID}}: {{Short title}}

| Chapter | Level | Concept tested | Source | Status |
|---------|-------|----------------|--------|--------|
| {{NN}} | L{{n}} | {{concept}} | {{Own / GFG exercise (paraphrased) / Interview}} | {{Solved}} |

## Question

{{Problem statement in my own words, with input/output format and constraints.}}

## 1. Concept Being Tested
{{...}}

## 2. What the Question Is Asking
{{Restate the goal; clarify inputs, outputs, edge cases.}}

## 3. Relevant Logic
{{Key idea that unlocks the problem.}}

## 4. Step-by-Step Approach
1. {{...}}
2. {{...}}

## 5. Pseudocode
```text
{{...}}
```

## 6. C++ Solution
```cpp
#include <iostream>

int main() {
    // {{solution}}
    return 0;
}
```

## 7. Line-by-Line Explanation
| Line(s) | Explanation |
|---------|-------------|
| {{...}} | {{...}} |

## 8. Sample Input / Output
```text
Input:  {{...}}
Output: {{...}}
```

## 9. Complexity
- **Time:** O({{...}}), because {{...}}
- **Space:** O({{...}}), because {{...}}

## 10. Alternative Approaches
{{Other way(s) and trade-offs.}}

## 11. Common Mistakes
- {{...}}

## 12. My Attempt (learning record)
{{My original attempt or reasoning, and what I got wrong.}}
~~~~
