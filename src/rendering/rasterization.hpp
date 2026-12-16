#pragma once

#include "rendering/renderer.hpp"

/// @brief Rasterization style rendering
class Rasterization: public Renderer
{
    /// @brief rasterization pipeline
    /// @param scene global scene
    /// @param camera Camera to render from
    /// @param Window window to render to
    void Render(const Scene& scene, const Camera& camera, Window& window) override;
};
