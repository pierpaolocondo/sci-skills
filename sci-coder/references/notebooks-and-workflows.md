# Scientific workflows

Choose the form that serves the actual work rather than forcing each analysis into the same architecture.

## Notebook: interactive analysis
Prefer a focused question and cells grouped by conceptual operation: accessible configuration, data preparation, calculation, diagnostics and interpretation. A cell can contain several compact related operations; split when the reader needs to inspect a result or move to another objective. Use short Markdown explanations for scientific context, not a commentary on every line.

Try to avoid a single notebook containing years of unrelated analyses, repeated imports, hidden execution dependencies and several versions of the same fit. Split independent objectives and save meaningful intermediate products so later notebooks can reopen them. Keep reusable numerical logic in a library when genuinely shared. A short demonstration may reasonably be self-contained.

## Native inspection and meaningful checks
**Try to avoid**
```python
print("Parameters:", parameters)
print("Errors:", errors)
```
**Prefer**
```python
parameters, errors
```
Leave a dataframe or rich scientific object as the final cell expression to use its native rendering. Use explicit display or print when several rich outputs, labels, or logging are useful.

Avoid asserting equal lengths of arrays immediately before plotting when the plotter already provides an informative error. Validate uncertain inputs and scientific assumptions whose violation could silently corrupt results. A notebook used for exploratory work may expose an ordinary exception for the scientist to investigate. Production workflows need appropriate boundary validation.

## Script: repeatable campaign
Prefer a readable top-level sequence for a small interactive or batch analysis, with editable configuration and explicit inputs/outputs. For example, a population simulation can expose growth rate, carrying capacity, time grid and seed together, then compute trajectories and write results. Separate reusable functions from I/O when this makes testing or reuse easier. For a run-only script, prefer a direct sequence. Use `if __name__ == "__main__"` when import safety, multiprocessing or another execution requirement warrants it.

**Try to avoid**
```python
def main():
    data = np.loadtxt("measurements.csv", delimiter=",")
    np.savetxt("mean.txt", [data.mean()])

if __name__ == "__main__":
    main()
```
**Prefer**
```python
data = np.loadtxt("measurements.csv", delimiter=",")
np.savetxt("mean.txt", [data.mean()])
```
Add CLI options when repeated invocation warrants them, not by default.

## Library: reusable contract
A library operation should describe inputs and outputs, shapes, units and error behavior where relevant. Examples should demonstrate why the abstraction exists: show shared parameters or multiple components if the API is designed to link them. Avoid turning one target-specific analysis into a universal pipeline.

## Inspectable state and collaboration
Prefer prepare/run/collect stages when jobs have real intermediate products or external engines. Preserve configuration and meaningful outputs; do not let hidden mutable state make a result impossible to reconstruct. Before changing masks or in-place arrays, understand ownership and selection semantics. Reopen saved results for visualization rather than rerunning expensive calculations unnecessarily.

Discuss major changes to scientific parameterization, public interfaces or workflow architecture before implementation. Explain the decision and alternatives concisely. Perform routine checks and agreed plotting or cleanup independently, raising only unresolved choices that materially affect the result. A workflow with known preconditions need not revalidate every step; keep checks at meaningful boundaries.
