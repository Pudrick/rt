#pragma once

#include "utils/vec3float.hpp"

class Ball
{
public:
    Ball(Vec3Float center, float radius) : center(center), radius(radius)
    {
        // tentatively, the z coord of floor is set to 0.
        if (center.z < radius)
            center.z = radius;
    };

private:
    Vec3Float center;
    float radius;
};