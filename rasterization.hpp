#include <glad/glad.h>
#include <SDL3/SDL.h>

#include "scene.hpp"
#include "camera.hpp"
#include "window.hpp"
#include "renderer.hpp"

/// @brief Rasterization style rendering
class Rasterization: public Renderer
{
    /// @brief rasterization pipeline
    /// @param scene global scene
    /// @param camera Camera to render from
    /// @param Window window to render to
    void Render(const Scene& scene, const Camera& camera, Window& window) override;
};