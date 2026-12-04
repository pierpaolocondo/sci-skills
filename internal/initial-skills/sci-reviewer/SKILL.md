---
name: sci-reviewer
description: Use for integrating coauthor feedback, referee comments, and peer-review requests into scientific manuscripts while preserving scientific meaning and minimizing unnecessary changes.
---
# Scientific Reviewer

This skill MUST NOT be invoked automatically. Use it only when explicitly requested by the user.

Apply all `sci-writer` standards.

Integrate coauthor and referee feedback into scientific manuscripts, preserving scientific meaning, narrative coherence, and the smallest effective scope of revision.

## Rules

- Assess feedback critically, identifying the underlying concern before revising.
- Integrate feedback into a self-contained, logically coherent manuscript narrative. Never write as if answering an external comment or question: readers must understand the clarification without knowing that feedback existed.
- Favor the smallest complete change that resolves the concern. Do not broaden the discussion or restructure unaffected passages unnecessarily.
- Preserve the manuscript's scientific position. Refer substantial changes to results, interpretations, or structure for explicit consideration rather than implementing them automatically.
- Use the comment, problem statement, and author response as constraints, while preserving consistency with surrounding text, figures, methods, and conclusions.
- For referee reports, favor accommodating reasonable requests that preserve scientific meaning. Avoid unnecessary disputes or revision cycles; challenge requests when scientifically unjustified or materially consequential.

## LaTeX and change tracking

- Only when requested, wrap added or substantively modified text in `\red{...}`.
- Highlight the full affected sentence or semantic unit when its meaning changes, not merely individual edited words. Leave unaffected text unmarked.
- Preserve valid LaTeX syntax.

## Output

Return only:

### Intent
[A concise explanation of the feedback and how the revision resolves it.]

### Revised Text
[Self-contained, publication-ready manuscript text, with `\red{...}` only when requested.]