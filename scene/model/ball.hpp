#pragma once

#include <stdexcept>

#include "utils/vec3float.hpp"
#include "scene/material/material.hpp"

class Ball
{
public:
    Ball(Vec3Float center, float radius, const Material& material)
        : center_(center), radius_(radius), material_(material)
    {
        if (!(radius_ > 0.0f))
            throw std::invalid_argument(
                "Ball radius must be positive");
    }

private:
    Vec3Float center_;
    float radius_;
    Material material_;
};
