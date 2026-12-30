#pragma once

#include "image/image.hpp"

class Scene;
class Camera;
class Image;

class Renderer
{
public:
    Image render(const Scene& scene, const Camera& camera) const;
};