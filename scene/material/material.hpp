#pragma once

#include<functional>

#include "utils/color3float.hpp"
#include "utils/vec3float.hpp"

enum class ReflectType
{
    Lambert,
    Mirror
};

struct Reflectance
{
    std::function<Color3Float(Vec3Float)> reflectRate;
};

class Material
{
public:
    Material(const Reflectance &reflect, ReflectType refType) 
    : reflect_(reflect), reflectType_(refType) {};

private:
    Reflectance reflect_;
    ReflectType reflectType_;
};