#pragma once

#include "rendering/renderer.hpp"


class RayTracer: public Renderer
{
    /// @brief Basic Raytracing pipeline, rays trace along a custom grid/geodesic
    /// @param scene global scene
    /// @param camera Camera to render from
    /// @param Window window to render to
    void Render(const Scene& scene, const Camera& camera, Window& window) override;
};
