#pragma once

#include "aurelia/core/vec3.hpp"

namespace aurelia::collision {

struct HorizontalPlane {
    double height{};

    constexpr double signed_distance(Vec3 point) const {
        return point.y - height;
    }
};

} // namespace aurelia::collision
