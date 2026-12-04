# Cognitive compactness

These contrasts illustrate judgment, not formatting requirements. Preserve numerical behavior and scientific contracts when changing style.

## Conceptual blocks (statistics)
Try to avoid a comment and blank line for every elementary operation:
```python
# Calculate residuals
residual = observed - predicted

# Normalize residuals
weighted = residual / sigma

# Sum squared residuals
chi2 = np.sum(weighted**2)
```
Prefer a cohesive calculation, assuming independent errors with known positive standard deviations:
```python
residual = observed - predicted
chi2 = np.sum((residual / sigma)**2)
```
Keep an intermediate if inspected or reused. Separate a subsequent diagnostic into its own block, rather than separating every assignment.

## Expressions and loops (environmental monitoring)
Prefer a simple comprehension for a direct mapping:
```python
means = {name: np.mean(values) for name, values in stations.items()}
```
Try to avoid compressing selection, conversion, plotting and bookkeeping into a single expression. Prefer an explicit loop when the operations have distinct meanings:
```python
for name, values in stations.items():
    valid = np.isfinite(values)
    if not valid.any():
        continue
    concentration = values[valid] * conversion
    ax.plot(times[valid], concentration, label=name)
```
The choice depends on conceptual complexity, not a fixed number of lines or conditions.

## Comments and names (microscopy)
Try to avoid duplicating configurable values:
```python
# Keep objects separated by at least 0.5 micrometers.
min_separation = 0.5
mask = separation >= min_separation
```
Prefer:
```python
min_separation = 0.5  # micrometers
mask = separation >= min_separation
```
If the selection has a non-obvious rationale, explain it using the parameter name. Mathematical constants and invariant theoretical limits can be stated explicitly. Avoid comments restating syntax. Name variables by their scientific role, distinguishing a variance from a standard deviation or a mask from a weight.

## Visible mathematics (mechanics)
Prefer `kinetic = 0.5 * mass * speed**2` over a chain of generic transformation helpers. A named `kinetic_energy` function is useful when shared or when enforcing a meaningful contract. Do not duplicate fragile numerical formulas simply to keep every equation inline. Ordinary plumbing benefits from conventional reusable abstractions.

## One-off plots (spectroscopy)
**Try to avoid**
```python
def plot_spectrum(energy, flux):
    fig, ax = plt.subplots()
    ax.plot(energy, flux)
    ax.set(xlabel="Energy (keV)", ylabel="Flux")
    return fig, ax

fig, ax = plot_spectrum(energy, flux)
```
**Prefer**
```python
fig, ax = plt.subplots()
ax.plot(energy, flux)
ax.set(xlabel="Energy (keV)", ylabel="Flux")
```
Keep local plotting choices directly editable. A shared plotting routine is useful when producing comparable figures repeatedly or isolating substantial rendering logic.

## Keyword arguments (signal processing)

**Try to avoid**
```python
filtered = filter_signal(signal, 1000, 40, 4)
```

**Prefer**
```python
filtered = filter_signal(signal, sampling_rate=1000, cutoff=40, order=4)
```

Use keywords when parameter roles are not immediately evident. Familiar calls such as `np.sum(values)` need no additional verbosity.

## Reusable interfaces (mechanics)

Prefer concise, informative docstrings written alongside the implementation:

```python
def kinetic_energy(mass, speed):
    """Compute non-relativistic kinetic energy.

    Args:
        mass: Mass in kg.
        speed: Speed in m/s.

    Returns:
        Kinetic energy in J.

    Examples:
        >>> kinetic_energy(mass=2.0, speed=3.0)
        9.0
    """
    return 0.5 * mass * speed**2
```

Document scientific meaning, units, conventions and relevant constraints. Include examples when they clarify usage, particularly for public interfaces. Simple internal helpers may need only a short description.
