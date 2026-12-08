# Source review and attribution

These projects informed the module boundaries and experiments below. Aurelia-BeadSim builds from its own sources and the selected toolchain. The upstream solver code, assets, and build dependencies are outside this checkout. Each link identifies the revision reviewed.

## Velvet

Velvet organizes cloth work into CUDA passes. In the stretch pass, each constraint reads two predicted positions and atomically accumulates corrections and contribution counts for their endpoints. A later particle pass averages the contributions, applies a relaxation factor, and clears the scratch values. This matters for jewelry because neighboring links share a bead. Comparing a parallel scheme with a serial baseline will require measuring both stretch error and time per step. [GPU solver source](https://github.com/vitalight/Velvet/blob/0376d72be5c06d2d8a98e9ef4e4a88622563400f/Velvet/VtClothSolverGPU.cu) · [Pipeline and rendering overview](https://github.com/vitalight/Velvet/blob/0376d72be5c06d2d8a98e9ef4e4a88622563400f/README.md)

The repository license is MIT, copyright 2022 vitalight. Its notice and license text apply to redistributed copies or substantial portions of the software. [Velvet license](https://github.com/vitalight/Velvet/blob/0376d72be5c06d2d8a98e9ef4e4a88622563400f/LICENSE.txt)

## PositionBasedDynamics

The timestep controller divides a frame into substeps, projects groups of constraints, and updates velocities from corrected positions. The XPBD distance routine accepts a timestep and a multiplier by reference and returns corrections for both endpoints. Aurelia can test a single projection by hand, then check that repeated projections and multiplier updates behave correctly within a substep. [Timestep controller](https://github.com/InteractiveComputerGraphics/PositionBasedDynamics/blob/10a70bc146a97873dc3c8fef372f5217e010542e/Simulation/TimeStepController.cpp) · [XPBD routines](https://github.com/InteractiveComputerGraphics/PositionBasedDynamics/blob/10a70bc146a97873dc3c8fef372f5217e010542e/PositionBasedDynamics/XPBD.cpp)

The project's top-level license is MIT, attributed to the PositionBasedDynamics contributors. Its bundled dependencies have their own notices. [Project license](https://github.com/InteractiveComputerGraphics/PositionBasedDynamics/blob/10a70bc146a97873dc3c8fef372f5217e010542e/LICENSE) · [Bundled dependencies](https://github.com/InteractiveComputerGraphics/PositionBasedDynamics/tree/10a70bc146a97873dc3c8fef372f5217e010542e/extern)

## Cosserat-Rod-Solver-CUDA

DeformX wraps a headless subset of the YarnBall rod solver with CUDA batch operations and Python bindings. In the programmed-root path, the batch driver evaluates root motion at each substep, advances the rods, then gathers their state after the frame. For a moving necklace clasp, the analogous design decision is when to sample the carrier pose. Supplying an attachment at each substep gives the CPU and future CUDA implementations the same driving input. [Batch driver](https://github.com/DeformX/Cosserat-Rod-Solver-CUDA/blob/96b8514c7c55c724f1abba1fbf6ed6642b7db72b/csrc/batch.cu) · [Python bindings](https://github.com/DeformX/Cosserat-Rod-Solver-CUDA/blob/96b8514c7c55c724f1abba1fbf6ed6642b7db72b/csrc/bindings.cpp)

The top-level license is GNU GPL v3. The vendor notes trace the included solver to YarnBall-Linux and identify the YarnBall and KittenEngine material and its notices. Aurelia uses this project as an architectural reference only. [Repository license](https://github.com/DeformX/Cosserat-Rod-Solver-CUDA/blob/96b8514c7c55c724f1abba1fbf6ed6642b7db72b/LICENSE) · [Vendor notes](https://github.com/DeformX/Cosserat-Rod-Solver-CUDA/blob/96b8514c7c55c724f1abba1fbf6ed6642b7db72b/third_party/yarnball/VENDOR.md) · [Vendored license](https://github.com/DeformX/Cosserat-Rod-Solver-CUDA/blob/96b8514c7c55c724f1abba1fbf6ed6642b7db72b/third_party/yarnball/LICENSE.md)
