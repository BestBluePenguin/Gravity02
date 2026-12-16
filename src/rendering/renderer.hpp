#pragma once

class Camera;
class Scene;
class Window;

/// @brief Abstract renderer class
class Renderer
{
public:
    /// @brief Default destructor
    virtual ~Renderer() = default;
    
    /// @brief Renders with the selected render pipeline
    /// @param scene global scene and props
    /// @param camera camera which to render through
    /// @param window which window to render to
    virtual void Render(const Scene& scene, const Camera& camera, Window& window) = 0;

private:
};
