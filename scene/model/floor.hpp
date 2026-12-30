#pragma once

#include "scene/material/material.hpp"

class Floor
{
public:
    explicit Floor(const Material& material) : material_(material) {};
private:
    Material material_;
};
