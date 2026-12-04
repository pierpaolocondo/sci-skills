"""Deterministic logistic growth; run with Python 3 and NumPy/SciPy."""
import numpy as np
from scipy.integrate import solve_ivp

initial = 20.0  # individuals
rate = 0.3  # day^-1
capacity = 500.0  # individuals
time = np.linspace(0, 30, 151)  # days
output = "population.csv"


def growth(t, population):
    return rate * population * (1 - population / capacity)


solution = solve_ivp(growth, (time[0], time[-1]), [initial],
                     t_eval=time, rtol=1e-8, atol=1e-10)
if not solution.success:
    raise RuntimeError(solution.message)
population = solution.y[0]

# Compare the numerical trajectory with the closed-form solution.
exact = capacity / (1 + (capacity / initial - 1) * np.exp(-rate * time))
error = np.max(np.abs(population - exact))
np.savetxt(output, np.column_stack((time, population)), delimiter=",",
           header="time_days,population", comments="")
print(f"Saved {output}; maximum absolute error: {error:.2e}")
