#pragma once

namespace aurelia {

struct Vec3 {
    double x{}, y{}, z{};
};

constexpr Vec3 operator+(Vec3 a, Vec3 b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}

constexpr Vec3 operator*(Vec3 v, double scale) {
    return {v.x * scale, v.y * scale, v.z * scale};
}

} // namespace aurelia
