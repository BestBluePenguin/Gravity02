#include "core/application.hpp"
#include "rendering/shapes.hpp"

#include <iostream>
#include <stdexcept>
#include <glad/glad.h>
#include <SDL3/SDL.h>

Application::SdlLifetime::~SdlLifetime()
{
    SDL_Quit();
}

int Application::Initialize()
{
    if (!SDL_Init(SDL_INIT_VIDEO))
    {
        std::cerr << "Failed to intialize SDL: " << SDL_GetError() << '\n';
        return 1;
    }

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 4);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 6);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);

    try
    {
        m_primaryWindow = std::make_unique<Window>("Primary Window", 640, 480);
        m_secondaryWindow = std::make_unique<Window>("Secondary Window", 320, 240);

        if (!gladLoadGLLoader((GLADloadproc)SDL_GL_GetProcAddress))
        {
            throw std::runtime_error("Failed to initialize GLAD");
        }
        Shapes::buildDefaultMeshes();
    }
    catch (const std::exception &e)
    {
        std::cerr << "Application error: " << e.what() << '\n';
        return 1;
    }

    m_isInitialized = true;
    return 0;
}

int Application::Run()
{
    if (!m_isInitialized)
        return 1;

    m_running = true;
    Uint64 previousTime = SDL_GetTicksNS();

    while (m_running)
    {
        Uint64 currentTime = SDL_GetTicksNS();

        float deltaTime = static_cast<float>(currentTime - previousTime) / (1.0E9f);

        previousTime = currentTime;

        HandleEvents();

        if (!m_running) break;

        Update(deltaTime);
        Render();

        //Frame rate limiting 
        if (m_targetFPS > 0)
        {
            const Uint64 targetFrameTime = 1'000'000'000ULL / m_targetFPS;
            const Uint64 elapsedTime = SDL_GetTicksNS() - currentTime;

            if(elapsedTime < targetFrameTime)
            {
                SDL_DelayNS(targetFrameTime - elapsedTime);
            }
        }
    }
    return 0;
}

void Application::HandleEvents()
{
    SDL_Event event;
    while (SDL_PollEvent(&event))
    {
        switch (event.type)
        {
        case SDL_EVENT_QUIT:
            m_running = false;
            break;
        case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
            m_running = false;
            break;
        default:
            break;
        }
    }
}

void Application::Update(float dt)
{
    /// TODO: Implement updating of scene
}

void Application::Render()
{
    RenderWindow(m_primaryCamera, *m_primaryWindow, m_rasterRenderer);
    RenderWindow(m_primaryCamera, *m_secondaryWindow, m_rasterRenderer);
}

void Application::RenderWindow(Camera &cam, Window &window, Renderer &renderPipeline)
{
    window.MakeCurrent();
    /// TODO: Implement render loop
    renderPipeline.Render(m_scene, cam, window);
    window.SwapBuffers();
}
