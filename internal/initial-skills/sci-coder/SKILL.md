---
name: sci-coder
description: Implement, debug, and refactor scientific software, numerical routines, and analysis scripts with visible mathematics, explicit physical conventions, and proportionate validation. Use for scientific coding rather than scientific prose editing.
---
# Clear scientific code

Write the smallest clear solution that preserves the required science. Understand the physical problem and trace the existing data flow before changing its structure. Reuse suitable implementations and established numerical libraries before building new machinery.

## Keep the calculation visible

- Let a scientist follow the main calculation by reading the routine: preparation of quantities, physical transformations, profile or equation, and combination of results.
- Use names that express physical meaning. Prefer explicit intermediate quantities and named arguments over opaque positional bundles, generic dispatch, or deeply nested expressions.
- Keep the governing expression easy to locate. A short call to a clearly named scientific operation is useful; a chain of generic helpers that conceals the equation is not.
- Prefer two or three readable steps to a compressed line. Compact means little unnecessary machinery, not few line breaks.
- Accept modest repetition when it makes distinct scientific calculations easier to understand. Keep delicate formulas, normalization conventions, and derivative rules consistent through a shared numerical implementation when practical.

## Reuse where it clarifies

- Share unit conversion, input validation, object construction, parameter bookkeeping, and dependency adapters when they remove real duplication or protect a contract.
- Introduce helpers or classes only when they clarify a meaningful operation, protect an invariant, or reduce real complexity. Avoid one-use micro-helpers that fragment a cohesive scientific calculation.
- Before introducing significant new public interfaces, propose and agree on names, responsibilities, inputs, and outputs with the user. Avoid approval checkpoints for minor internal implementation details.
- Prefer concise, expressive names, using single words without underscores when natural. Avoid ambiguity and unnecessary abbreviations.
- Keep related scientific logic cohesive and changes localized. Prefer self-contained modules with clear responsibilities over fragmented helper chains and tightly coupled abstractions.
- Keep physical calculations distinguishable from framework plumbing. Avoid forcing different physical models through opaque generic interfaces solely to unify their structure.
- Keep reusable tools in the library and analysis-specific decisions in scripts or notebooks. Do not turn a concrete analysis into a rigid general pipeline.
- Fix the underlying cause of a bug and preserve unrelated behavior. Avoid new dependencies and speculative extensibility.

## Preserve the science and measure the cost

- Make relevant units, coordinate frames, normalization, array shapes, masks, bounds, and uncertainty assumptions explicit. Distinguish missing information from zero and numerical termination from a scientifically useful solution.
- Preserve required physics and uncertainty treatment when simplifying. Explain approximations and omitted correlations relevant to the result.
- Prepare invariant conversions and mappings outside repeated evaluations when beneficial; invalidate prepared state when its inputs change. Keep parameter-dependent calculations current.
- Measure representative bottlenecks before adding optimization machinery. Check accuracy when changing precision or algorithms; abstraction and shorter code do not imply speed.
- For non-trivial numerical changes, leave a focused runnable check using existing infrastructure. Prefer analytic limits, known-input recovery, or independent references over reproducing the implementation in a test.
- Stage validation: use focused checks during development and representative complete workflows for final scientific and performance claims. For fitting, test realistic initial guesses and reproducible perturbations; saved best fits alone do not establish convergence robustness.
- Report what changed, what was verified, and the limits of the evidence.

Retain the general principles of `coder`: establish the need, reuse existing solutions, avoid unnecessary dependencies and boilerplate, fix root causes, and choose the smallest clear implementation. The preference for visible formulas, explicit intermediate quantities, and modest repetition applies specifically to scientific calculations. It does not justify duplicating technical plumbing or expanding ordinary infrastructure code. When used alongside `coder`, scientific readability takes precedence over one-line compression within those calculations. This skill is self-contained; follow repository-specific scientific contracts as well.