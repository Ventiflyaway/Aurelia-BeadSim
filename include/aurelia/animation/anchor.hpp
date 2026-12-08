#pragma once

#include "aurelia/core/vec3.hpp"

namespace aurelia::animation {

// World-space attachment point sampled from a pose.
struct Anchor {
    Vec3 position;
};

} // namespace aurelia::animation
