#include "aurelia/cpu/integrate.hpp"

namespace aurelia::cpu {

void integrate(Bead& bead, Vec3 acceleration, double dt) {
    bead.velocity = bead.velocity + acceleration * dt;
    bead.position = bead.position + bead.velocity * dt;
}

} // namespace aurelia::cpu
