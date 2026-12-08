#pragma once

#include "aurelia/core/vec3.hpp"

namespace aurelia::cpu {

struct Bead {
    Vec3 position;
    Vec3 velocity;
};

// Advance a free bead by one positive timestep in seconds.
void integrate(Bead& bead, Vec3 acceleration, double dt);

} // namespace aurelia::cpu
