/*
 * Numerical integration test:
 *
 * Initial position: (0, 2, 0) m
 * Initial velocity: (1, 0, 0) m/s
 * Gravity:          (0, -8, 0) m/s^2
 * Time step:        0.125 s
 * Number of steps:  4
 *
 * Expected vertical velocities: -1, -2, -3, -4 m/s
 * Expected vertical displacement: -1.25 m
 * Expected final position: (0.5, 0.75, 0) m
 * Expected floor clearance: 0.75 m
 *
 * All values are exactly representable in binary.
 * This test verifies the velocity-first update order
 * of semi-implicit Euler integration.
 */
#include "aurelia/animation/anchor.hpp"
#include "aurelia/collision/plane.hpp"
#include "aurelia/cpu/integrate.hpp"

#include <iomanip>
#include <iostream>
#include <vector>

#ifdef AURELIA_ENABLE_RENDERING
#include "aurelia/render/svg.hpp"
#include <string_view>
#endif

int main(int argc, char** argv) {
    const aurelia::animation::Anchor anchor{{0.0, 2.0, 0.0}};
    const aurelia::collision::HorizontalPlane floor{0.0};
    aurelia::cpu::Bead bead{anchor.position, {1.0, 0.0, 0.0}};
    constexpr aurelia::Vec3 gravity{0.0, -8.0, 0.0};
    constexpr double dt = 0.125;
    constexpr int steps = 4;

    std::vector<aurelia::Vec3> trajectory{bead.position};
    for (int i = 0; i < steps; ++i) {
        aurelia::cpu::integrate(bead, gravity, dt);
        trajectory.push_back(bead.position);
    }
#ifdef AURELIA_ENABLE_RENDERING
    if (argc == 2 && std::string_view(argv[1]) == "--svg") {
        aurelia::render::write_xy_svg(std::cout, trajectory);
        return std::cout ? 0 : 1;
    }
    constexpr auto options = " [--svg]";
#else
    constexpr auto options = "";
#endif
    if (argc != 1) {
        std::cerr << "Usage: " << argv[0] << options << '\n';
        return 1;
    }
    std::cout << std::fixed << std::setprecision(3)
              << "steps=" << steps << " anchor_y=" << anchor.position.y
              << " bead_x=" << trajectory.back().x << " bead_y=" << trajectory.back().y
              << " velocity_y=" << bead.velocity.y
              << " clearance=" << floor.signed_distance(bead.position) << '\n';
}
