# Working in Aurelia-BeadSim

- Keep the default build CPU-only, C++17, and usable offline after the toolchain is installed. Keep device headers and graphics dependencies inside their optional targets.
- Place public module contracts in `include/aurelia/<module>/`, compiled implementations in `src/<module>/`, and executable entry points in `apps/` or with the corresponding standalone tool.
- Use world-space metres, seconds, and positive Y up. Animation supplies kinematic inputs. The active solver owns dynamic state. Rendering consumes completed samples.
- Implement solver math independently. Record each reference, revision, relevant files, and license in [REFERENCES.md](docs/REFERENCES.md). Treat code, shaders, assets, and bundled dependencies as separately licensed material.
- Run the CPU configure, build, and CTest commands in [README.md](README.md) after changing shared headers, build configuration, or simulation code. Exercise optional targets affected by a change and distinguish CUDA compilation from execution on a GPU.
- Pair new numerical behavior with a small scene whose expected result or invariant can be checked. Update [DESIGN.md](docs/DESIGN.md) when ownership, units, or step order changes.
