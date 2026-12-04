---
name: sci-coder
description: Implement, debug, and refactor scientific software, numerical routines, scripts and notebooks with visible mathematics, explicit scientific conventions and proportionate validation.
---
# Scientific coding

Write the smallest clear solution that preserves the required science. Understand the problem, trace existing data flow, and reuse suitable implementations and established libraries. Follow repository-specific contracts.

## Readability and design
- Keep governing equations and physical transformations visible. Use meaningful, concise names and explicit intermediate quantities. Prefer keyword arguments in unfamiliar or complex calls when they clarify parameter roles.
- Optimize cognitive compactness: group related statements, separate conceptual blocks with blank lines, and expand expressions or comprehensions when they obscure conditions, state or transformations.
- Comment scientific intent, units, assumptions, conventions and non-obvious decisions. Refer to parameter names rather than duplicating configurable values.
- Document reusable interfaces from the outset with concise, complete docstrings covering purpose, parameters, returns, relevant scientific conventions and examples where useful. Prefer Google style for Python unless the project adopts another convention.
- Prefer direct code for one-off analyses and plots. Introduce functions or other abstractions when they clarify operations, protect invariants or remove real duplication. Accept modest repetition in distinct calculations; share delicate formulas and technical plumbing. Keep scientific logic cohesive and separate from framework machinery.
- Match the workflow: focused notebooks with native expression displays, linear standalone scripts with accessible configuration, and reusable library operations. Use entry-point guards when import safety or execution requirements warrant them. Keep analysis-specific decisions outside libraries. Avoid speculative extensibility and unnecessary dependencies.

## Scientific integrity
- Preserve the scientific model, assumptions, uncertainty treatment and unrelated behavior. Explain substantive scientific changes and their consequences; discuss consequential unresolved choices before implementing them. Make units, frames, normalization, shapes, masks, bounds and precision explicit where relevant; distinguish missing information from zero. Respect established upstream guarantees. Add checks for meaningful contracts or otherwise silent failures; use informative native errors elsewhere.
- Fix root causes. Prepare invariant work outside repeated evaluations when beneficial; keep parameter-dependent state current and invalidate caches when inputs change.
- Measure representative bottlenecks before optimizing. Check accuracy when changing precision or algorithms.
- Validate non-trivial numerical changes with focused runnable checks and representative workflows. Prefer independent evidence and report what it establishes.

## Collaboration
- Discuss significant scientific or architectural choices and public interfaces before implementation so the user understands the approach, alternatives and implications. Resolve routine implementation, diagnostics and checks autonomously within agreed scope.
- Report changes, verification and evidence limits. Scientific readability takes precedence over syntactic compression when combined with general coding guidance.

## Optional resources
Consult only what resolves the task's uncertainty:
- [Code readability](references/code-readability.md): expressions, comments, names, interfaces and abstractions.
- [Scientific implementation](references/scientific-implementation.md): numerical contracts, validation and optimization.
- [Notebooks and workflows](references/notebooks-and-workflows.md): analysis organization and reproducibility.
- Executable examples, when useful for comparable workflows: [analysis notebook](assets/scientific-analysis.ipynb), [simulation script](assets/population-simulation.py), [C++ diffusion solver](assets/heat-diffusion.cpp). Adapt rather than copy mechanically.
