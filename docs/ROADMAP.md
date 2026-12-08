# Roadmap

| Milestone | Implementation | Verification |
| --- | --- | --- |
| M0 · Scaffold (implemented) | Project structure, CPU free-bead integration, static anchor, basic visualization, and CUDA probe. | Numerical tests and CPU build. CUDA runtime verification is pending. |
| M1 · CPU chain solver | Particle chains, attachment constraints, distance constraints, and PBD. | Constraint error and anchor stability. |
| M2 · Basic visualization | Interactive visualization of beads, chains, and attachments. | Visual inspection and consistent simulation timing. |
| M3 · XPBD and contacts | XPBD, body collisions, self-collision, and inter-chain collision. | Stretch error, penetration depth, and numerical stability. |
| M4 · Skeletal driver | Skeleton hierarchy, forward kinematics, and animated attachments. | Joint transformation and attachment position tests. |
| M5 · CUDA baseline | Port validated particle and constraint solvers to CUDA. | CPU/GPU agreement and performance comparison. |
| M6 · CUDA optimization | Jacobi, graph coloring, spatial binning, memory layout, and shared memory optimization. | Profiling, convergence, and scalability analysis. |
| M7 · Dual-layer physics | Skeletal physics, bead physics, and one-way coupling with soft driving constraints. | Compare skeletal-only, bead-only, and dual-layer simulation. |
| M8 · Graphics showcase | Character animation, instanced rendering, jewelry materials, and lighting. | Visual quality and real-time performance. |
| M9 · Final evaluation | Benchmark different solvers and optimization strategies. | Execution time, speedup, constraint error, penetration, and scalability. |
