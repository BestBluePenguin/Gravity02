#pragma once

#include <memory>

#include "scene/scene.hpp"
#include "core/window.hpp"
#include "rendering/renderer.hpp"
#include "rendering/rasterization.hpp"
#include "camera/camera.hpp"

/// @brief Handles the funcitons of the application
class Application
{
public:
    /// @brief Constructor
    Application() = default;

    /// @brief Destructor
    ~Application() = default;

    /// @brief Initalizes the program
    /// @return exit status
    int Initialize();

    /// @brief Runs the application
    /// @return exit status
    int Run();

private:
    /// @brief Handles internal events
    void HandleEvents();

    /// @brief Updates the scene and simulation cycle
    /// @param dt delta time
    void Update(float dt);

    /// @brief Handles render functions
    void Render();

    /// @brief Target FPS
    unsigned int m_targetFPS = 30;

    void RenderWindow(Camera &camera, Window &window, Renderer &render);

    bool m_running = false;
    bool m_isInitialized = false;

    // Members are destroyed in reverse order: renderer, windows, then SDL.
    struct SdlLifetime
    {
        ~SdlLifetime();
    } m_sdl;

    std::unique_ptr<Window> m_primaryWindow;
    std::unique_ptr<Window> m_secondaryWindow;

    Rasterization m_rasterRenderer;
    //RayTracer m_rayRenderer;

    Camera m_primaryCamera;
    Camera m_secondaryCamera;

    Scene m_scene;
};
