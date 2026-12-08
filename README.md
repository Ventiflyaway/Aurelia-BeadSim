# Aurelia-BeadSim

Aurelia-BeadSim is a C++17 project for simulating layered jewelry motion, inspired by Infinity Nikki. The first executable releases a bead from a fixed anchor, advances it under constant gravity, and measures its height above a plane. It provides a repeatable CPU baseline for developing independent skeletal, PBD, and XPBD solvers.

## Build and run on CPU

Use a C++17 compiler, CMake 3.20 or later, Ninja, and Git. On Ubuntu, the corresponding packages are available with `sudo apt install build-essential cmake ninja-build git`. Run these commands from the checkout root.

```sh
cmake -S . -B build/cpu -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build/cpu
ctest --test-dir build/cpu --output-on-failure
./build/cpu/aurelia_demo
```

The default build uses only the C++ standard library. CTest checks the demo's numerical output after four fixed steps.

```text
steps=4 anchor_y=2.000 bead_x=0.500 bead_y=0.750 velocity_y=-4.000 clearance=0.750
```

## Optional targets

Both options default to `OFF` and can be enabled independently.

| CMake option | Target | Purpose |
| --- | --- | --- |
| `AURELIA_ENABLE_RENDERING` | `aurelia_render` | Adds an XY trajectory preview to the demo. SVG output works on a headless machine. |
| `AURELIA_ENABLE_CUDA` | `aurelia_cuda_probe` | Compiles a CUDA translation unit and queries the runtime for visible devices. |

To save a preview, run the following and open `build/preview/drop.svg` in a browser. Each dot marks one sampled position.

```sh
cmake -S . -B build/preview -G Ninja -DAURELIA_ENABLE_RENDERING=ON
cmake --build build/preview
./build/preview/aurelia_demo --svg > build/preview/drop.svg
```

On Colab with a GPU runtime or on a remote GPU server, use a checkout of this source and a CUDA toolkit with a compatible host compiler and driver. Run the commands in a shell or a Colab Bash cell from the checkout root.

```sh
nvidia-smi
nvcc --version
cmake -S . -B build/cuda -G Ninja -DAURELIA_ENABLE_CUDA=ON
cmake --build build/cuda --target aurelia_cuda_probe
./build/cuda/aurelia_cuda_probe
```

A successful probe prints a positive device count. If targeting a particular GPU, pass its compute capability to CMake through `CMAKE_CUDA_ARCHITECTURES`.

## Project guide

- Module responsibilities, layer ownership, and the numerical smoke scene are in [DESIGN.md](docs/DESIGN.md).
- Source-level observations, pinned revisions, and upstream licenses are in [REFERENCES.md](docs/REFERENCES.md).
- Milestones for constraints, collisions, visualization, and performance measurements are in [ROADMAP.md](docs/ROADMAP.md).
- Repository working conventions are in [AGENTS.md](AGENTS.md).
