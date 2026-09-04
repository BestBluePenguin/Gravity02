#include "application.hpp"

Application::~Application()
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

    m_primaryWindow = std::make_unique<Window> ("Primary Window", 640, 480);
    m_secondaryWindow = std::make_unique<Window> ("Secondary Window", 320, 240);
    
    try
    {

        if (!gladLoadGLLoader((GLADloadproc)SDL_GL_GetProcAddress))
        {
            throw std::runtime_error("Failed to intialize GLAD");
        }
    }
    catch (const std::exception &e)
    {
        std::cerr << "Application error: " << e.what() << '\n';
        SDL_Quit();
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
    Uint64 previousTime = SDL_GetTicks();

    while (m_running)
    {
        Uint64 currentTime = SDL_GetTicks();

        float deltaTime = static_cast<float>(currentTime - previousTime) / 1000.0f;

        previousTime = currentTime;

        HandleEvents();
        Update(deltaTime);
        Render();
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
