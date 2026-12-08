#include "aurelia/render/svg.hpp"

#include <ostream>

namespace aurelia::render {

void write_xy_svg(std::ostream& out, const std::vector<Vec3>& positions) {
    out << "<svg xmlns=\"http://www.w3.org/2000/svg\" viewBox=\"-100 -250 300 300\">\n"
        << "<polyline fill=\"none\" stroke=\"gray\" points=\"";
    for (const auto& p : positions) {
        out << 100 * p.x << ',' << -100 * p.y << ' ';
    }
    out << "\"/>\n";
    for (const auto& p : positions) {
        out << "<circle cx=\"" << 100 * p.x << "\" cy=\"" << -100 * p.y
            << "\" r=\"3\" fill=\"teal\"/>\n";
    }
    out << "</svg>\n";
}

} // namespace aurelia::render
