# Scientific implementation

## Preserve the model
Keep governing assumptions and numerical conventions visible during implementation and refactoring. Changing a normalization, dropping a term or reducing precision can change the scientific result even when the code runs faster. Explain the motivation and consequences of substantive changes, and discuss unresolved choices that materially affect the science. An agreed approximation can be valuable.

## Numerical conventions and validation
Convert units at a clear boundary. Test signed conventions with a known displacement and normalization with the appropriate integration measure. A normalized density and a bin-integrated probability represent different quantities. When a numerical change matters, choose an independent analytic limit, known-input recovery or reference calculation. For example, recovering a saved optimum from the same starting point establishes less than recovery across plausible initial conditions. Match the strength of the scientific claim to the evidence.

## Reuse and performance
Prepare fixed grids, response matrices or index mappings once before repeated model evaluation; refresh them when their defining inputs change. Keep parameter-dependent quantities current. Measure representative memory and runtime before introducing optimization machinery. Compare accuracy as well as speed when changing algorithms or precision.

A native simple formula can be clearer than an extra dependency. Use established libraries for genuinely difficult algorithms and adapters where interoperability warrants them. Share fragile normalization and derivative rules when consistency matters.
