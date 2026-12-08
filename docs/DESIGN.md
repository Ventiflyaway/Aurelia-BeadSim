# Simulation design

## Two layers and their ownership

The simulation is designed with two layers: 
- a skeleton or carrier chain
- the beads attached to it.

Currently, the scene has one static attachment point. A bead starts at this point and moves freely. Basic particle motion is implemented using semi-implicit Euler integration.

Layer 1 TODO: Use the skeleton’s animation to update the attachment point’s position and orientation.

Layer 2 TODO: Implement bead chain simulation with attachment constraints, distance constraints, and collision handling.

## Module boundaries

| Target | Location | Responsibility today |
| --- | --- | --- |
| `aurelia_core` | `include/aurelia/core/` | Small world-space vector and arithmetic shared by host modules. |
| `aurelia_animation` | `include/aurelia/animation/` | Read-only input to the demo, represented by an anchor position. |
| `aurelia_collision` | `include/aurelia/collision/` | Signed point-to-plane distance, positive above the horizontal plane. |
| `aurelia_cpu` | `src/cpu/` | Advances the position and velocity of one free bead. |
| `aurelia_render` | `src/render/` | Projects a read-only sequence of positions into a fixed XY viewport for the smoke scene. |
| `aurelia_cuda_probe` | `src/cuda/` | Standalone device discovery and toolchain check for remote development. |
| `aurelia_demo` | `apps/` | Owns the example scene, fixed clock, trajectory samples, and output. |

The project uses a modular design, allowing the CPU solver to run independently, with rendering and CUDA as optional components.

## Numerical baseline

The CPU solver uses semi-implicit Euler integration, updating velocity before position, with SI units and a Y-up coordinate system.

Positions are in metres, velocities in metres per second, the caller supplies a positive timestep in seconds.

## TODO
- Sample attachment poses and predict bead positions.
- Solve attachment, distance, and collision constraints.
- Update velocities using corrected positions.
- Record simulation states for rendering and benchmarking.
- Use the CPU solver and correctness tests as a reference for CUDA development.
- Design GPU buffers and data transfers based on performance measurements.
