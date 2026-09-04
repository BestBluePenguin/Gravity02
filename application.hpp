#pragma once

#include <iostream>
#include <glad/glad.h>
#include <SDL3/SDL.h>
#include <memory>

#include "scene.hpp"
#include "primitive_type.hpp"
#include "window.hpp"
#include "renderer.hpp"
#include "rasterization.hpp"
#include "camera.hpp"

/// @brief Handles the funcitons of the application
class Application
{
public:
    /// @brief Constructor
    Application() = default;

    /// @brief Destructor
    ~Application();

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


    void RenderWindow(Camera &camera, Window &window, Renderer &render);

    bool m_running = false;
    bool m_isInitialized = false;

    std::unique_ptr<Window> m_primaryWindow;
    std::unique_ptr<Window> m_secondaryWindow;

    Rasterization m_rasterRenderer;
    //RayTracer m_rayRenderer;

    Camera m_primaryCamera;
    Camera m_secondaryCamera;

    Scene m_scene;
};