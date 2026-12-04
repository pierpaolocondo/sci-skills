// Build: c++ -std=c++17 -O2 heat-diffusion.cpp -o heat-diffusion
// One-dimensional heat diffusion with fixed zero boundary temperatures.
#include <algorithm>
#include <cmath>
#include <iostream>
#include <stdexcept>
#include <vector>

double solve(int intervals, double length, double diffusivity, double duration) {
    const double pi = std::acos(-1.0);
    const double dx = length / intervals;
    // Forward-time, centered-space diffusion requires r <= 0.5.
    const int steps = static_cast<int>(std::ceil(duration * diffusivity / (0.4 * dx * dx)));
    const double dt = duration / steps;
    const double r = diffusivity * dt / (dx * dx);
    if (r > 0.5) throw std::runtime_error("Unstable diffusion step");

    std::vector<double> temperature(intervals + 1, 0.0), next(intervals + 1, 0.0);
    for (int i = 1; i < intervals; ++i)
        temperature[i] = std::sin(pi * i * dx / length);

    for (int step = 0; step < steps; ++step) {
        for (int i = 1; i < intervals; ++i) {
            const double curvature = temperature[i+1] - 2*temperature[i] + temperature[i-1];
            next[i] = temperature[i] + r * curvature;
        }
        temperature.swap(next);
    }

    // A sine eigenmode decays exponentially under these boundary conditions.
    const double decay = std::exp(-diffusivity * std::pow(pi / length, 2) * duration);
    double error = 0.0;
    for (int i = 0; i <= intervals; ++i) {
        const double exact = decay * std::sin(pi * i * dx / length);
        error = std::max(error, std::abs(temperature[i] - exact));
    }
    return error;
}

int main() {
    const double length = 1.0;       // m
    const double diffusivity = 0.01; // m^2/s
    const double duration = 1.0;     // s
    const double coarse = solve(40, length, diffusivity, duration);
    const double fine = solve(80, length, diffusivity, duration);
    std::cout << "Maximum error: " << coarse << " -> " << fine << '\n';
    // With dt proportional to dx^2, this scheme converges at second order.
    if (!(fine < coarse / 3 && fine < 1e-4)) return 1;
}
