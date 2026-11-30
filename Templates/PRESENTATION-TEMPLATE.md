# Presentation Template

Every completed chapter gets one slide deck. All decks share the same structure and design language so the series looks like one course.

## Formats

- **Primary:** PowerPoint (`.pptx`) saved as `NN-Chapter-Name/Presentation/Chapter-NN-<Title>.pptx`.
- **Fallback / source:** Markdown slides (below) saved as `Presentation/slides.md`. These render on GitHub as a readable outline and can be converted with [Marp](https://marp.app/) if needed.

## Design Language

| Element | Rule |
|---------|------|
| Layout | 16:9, generous margins, one idea per slide |
| Fonts | Headings: a clean sans-serif (e.g. Inter / Segoe UI). Code: a monospace (e.g. JetBrains Mono / Consolas), at least 18 pt |
| Colours | Dark navy `#1E2A3A` text and headings, accent blue `#3A7BD5`, success green `#2E9E6A`, warning red `#D64545`, light background `#F7F9FC` |
| Text density | Max 5 bullets per slide, max ~8 words per bullet |
| Code | Max ~12 lines per slide; highlight the line being discussed |
| Visuals | Prefer a diagram or table over a paragraph |
| Footer | `C++ Learning Journey · Chapter NN` and slide number |

## Standard Slide Sequence

| # | Slide | Content |
|---|-------|---------|
| 1 | Title | Chapter number and title, one-line subtitle |
| 2 | Learning Objectives | 3–5 outcomes |
| 3 | Why This Matters | The problem this topic solves, a real-world hook |
| 4 | Roadmap | Where this chapter sits in the course |
| 5–N | Concepts | One concept per slide (or two: idea + example) |
| … | Diagram | Flowchart / memory diagram for the key mechanism |
| … | Code Example | Short program and its output |
| … | Code Walkthrough | Step-by-step execution, with the active line highlighted |
| … | Comparison | Side-by-side table (e.g. while vs do-while) |
| … | Common Mistakes | 3–4 mistakes with fixes |
| … | Practical Applications | Where it is used |
| N-2 | Summary | 4–6 key takeaways |
| N-1 | Quiz / Discussion | 3–5 questions |
| N | Next Chapter | Teaser and link to the repository |

## Markdown Slide Skeleton

Slides are separated by `---`.

~~~~markdown
---
marp: true
theme: default
paginate: true
footer: "C++ Learning Journey · Chapter {{NN}}"
---

# Chapter {{NN}}
## {{Chapter Title}}
{{One-line subtitle}}

---

## Learning Objectives

- {{Objective}}
- {{Objective}}
- {{Objective}}

---

## Why This Matters

{{Real-world hook in one or two lines}}

---

## {{Concept}}

- {{Key point}}
- {{Key point}}

---

## {{Concept}}: Example

```cpp
{{short code}}
```

**Output:** `{{output}}`

---

## How It Executes

{{Mermaid diagram or numbered steps}}

---

## {{A}} vs {{B}}

| | {{A}} | {{B}} |
|---|---|---|
| {{aspect}} | {{...}} | {{...}} |

---

## Common Mistakes

| Mistake | Fix |
|---|---|
| {{...}} | {{...}} |

---

## Summary

- {{Takeaway}}
- {{Takeaway}}

---

## Quiz

1. {{Question}}
2. {{Question}}

---

## Next: Chapter {{NN+1}}

{{Teaser}}
~~~~

## Quality Checklist

- [ ] Follows the standard slide sequence
- [ ] No slide has more than 5 bullets or 12 lines of code
- [ ] Every code sample compiles and its output is correct
- [ ] Diagrams match the chapter notes
- [ ] Consistent fonts, colours and footer
- [ ] Contains no copied course slides or text
