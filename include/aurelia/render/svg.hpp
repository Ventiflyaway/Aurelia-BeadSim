#pragma once

#include "aurelia/core/vec3.hpp"

#include <iosfwd>
#include <vector>

namespace aurelia::render {

// Draw a world-space trajectory in the XY plane. One metre spans 100 SVG units.
void write_xy_svg(std::ostream& out, const std::vector<Vec3>& positions);

} // namespace aurelia::render
