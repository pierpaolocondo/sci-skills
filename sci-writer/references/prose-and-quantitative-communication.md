# Prose and quantitative communication

## Rhythm and reasoning
**Try to avoid**
> The background is strong. The signal is weak. We subtract the background. We recover the signal.

**Prefer**
> Because the background dominates the measured intensity, we estimate and subtract it before recovering the weaker signal.

Use the full range of grammar to express relationships. Avoid mechanically repeating contrastive constructions when the motivation itself explains the choice.

**Try to avoid**
> Our model prioritizes interpretability rather than complexity. Its purpose is to explain the observations, not to maximize predictive performance.

**Prefer**
> We developed an interpretable model to identify the physical mechanisms underlying the observations, accepting a simpler representation of the system.

Use genuine contrasts where scientifically informative. Prefer integrated clauses or separate sentences to frequent em-dash asides.

Purposeful repetition reinforces the scientific story: introduce a key concept as a question, return to it as evidence, and revisit it when explaining the implications. Reuse the same terms when they express the same quantities. Remove repetition that serves neither emphasis nor understanding, particularly awkward repetition within a sentence.

## Numbers, figures and tables
For a comparison of designs:

| Design | Efficiency (%) | Pressure loss (kPa) | Mass (kg) |
|---|---:|---:|---:|
| Reference | 60 | 10 | 4.0 |
| A | 72 | 15 | 4.2 |
| B | 70 | 11 | 3.8 |

Try to avoid listing every cell again in prose.

**Prefer**
> Both alternatives improve efficiency by at least 10 percentage points. Design B achieves most of the gain of A while increasing pressure loss by only 1 kPa relative to the reference.

Choose comparisons relevant to the question; if mass is central, discuss it too. Use figures for trends and relationships, tables for detailed comparable values, and prose for interpretation. Two key numbers may fit naturally in prose without a table. Distinguish relative percentages from percentage points, width from dispersion, absolute from normalized quantities, and measured from model-inferred values. Provide the origin and relevant reference scale of a numerical inference rather than merely quoting it.

## Requested numerical formatting
Use the [Particle Data Group (PDG) rounding convention, Review of Particle Physics, §5.3](https://pdg.lbl.gov/2025/reviews/rpp2025-rev-rpp-intro.pdf#page=17) when numerical formatting is requested, subject to venue and author requirements.

- Use the first three significant digits of the uncertainty: 100–354 → two significant digits; 355–949 → one; 950–999 → round up to 1000 (two significant digits).
- Match the central value's decimal precision to the rounded uncertainty. Preserve meaningful trailing zeros.
- Additional author convention (separate from PDG): for asymmetric errors differing by less than 10% of their average, use the average as a symmetric error; otherwise use the smaller error to determine rounding precision for both sides.

Example: 12.345 ± 0.234 becomes 12.35 ± 0.23; 12.345 ± 0.456 becomes 12.3 ± 0.5; 12.345 ± 0.987 becomes 12.3 ± 1.0. Preserve asymmetry when it conveys a material scientific distinction. Never silently re-round an existing result in a prose edit. Propagate requested formatting consistently across affected displays. Preserve valid LaTeX and use negative exponents for units unless the required format specifies otherwise.
