#include "core/window.hpp"
#include <iostream>
#include <stdexcept>

Window::Window(const char *title, int width, int height, SDL_GLContext sharedContext)
{
    Initalize(title, width, height, sharedContext);
}

Window::~Window()
{
    if (m_glContext)
    {
        SDL_GL_DestroyContext(m_glContext);
        m_glContext = nullptr;
    }
    if (m_window)
    {
        SDL_DestroyWindow(m_window);
        m_window = nullptr;
    }

}

void Window::Initalize(const char *title, int width, int height, SDL_GLContext sharedContext)
{
    // Checks if already Intialized
    if (m_window != nullptr || m_glContext != nullptr)
    {
        throw std::runtime_error("Window is already initialized");
    }

    // For sharing GPU resources. Shared context must be current
    if (sharedContext != nullptr)
    {
        SDL_Window *currentWindow = SDL_GL_GetCurrentWindow();

        if (!currentWindow)
        {
            throw std::runtime_error("Cannot create shared OpenGL context"
                                     "no OpenGL window is active");
        }

        if (!SDL_GL_MakeCurrent(currentWindow, sharedContext))
        {
            throw std::runtime_error(std::string("Failed to active shared OpenGL Context") + SDL_GetError());
        }

        SDL_GL_SetAttribute(SDL_GL_SHARE_WITH_CURRENT_CONTEXT, 1);
    }
    else
    {
        SDL_GL_SetAttribute(SDL_GL_SHARE_WITH_CURRENT_CONTEXT, 0);
    }

    m_window = SDL_CreateWindow(title, width, height, SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE);

    if (!m_window)
    {
        throw std::runtime_error(std::string("Failed to create SDL Window: ") + SDL_GetError());
    }

    m_glContext = SDL_GL_CreateContext(m_window);

    if (!m_glContext)
    {
        SDL_DestroyWindow(m_window);
        m_window = nullptr;

        throw std::runtime_error(std::string("Failed to create OpenGL context") + SDL_GetError());
    }

    if (!SDL_GL_MakeCurrent(m_window, m_glContext))
    {
        SDL_GL_DestroyContext(m_glContext);
        SDL_DestroyWindow(m_window);

        m_glContext = nullptr;
        m_window = nullptr;

        throw std::runtime_error(std::string("Failed to make OpenGL context current: ") + SDL_GetError());
    }
}

SDL_Window *Window::GetSDLWindow() const
{
    return m_window;
}

SDL_WindowID Window::GetID() const
{
    return SDL_GetWindowID(m_window);
}

void Window::MakeCurrent()
{
    if (!SDL_GL_MakeCurrent(m_window, m_glContext))
    {
        throw std::runtime_error(std::string("Failed to make OpenGL context current:") + SDL_GetError());
    }
}

void Window::SwapBuffers()
{
    SDL_GL_SwapWindow(m_window);
}

void Window::GetSize(int& width, int& height) const
{
    SDL_GetWindowSize(m_window, &width, &height);
}