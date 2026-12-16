#pragma once

#include <SDL3/SDL.h>

class Window
{
    public:
    /// @brief Default constructor
    Window() = default;

    /// @brief Creates an SDL3 Window with an active OpenGL context, Convenicnece
    /// @param title Viewport window header title
    /// @param width Starting width in pixels
    /// @param height Starting height in pixels
    /// @param sharedContext Optional context pointer to handle GPU resource sharing (VBOs/VAOs)
    Window(const char* title, int width, int height, SDL_GLContext sharedContext = nullptr);

    /// @brief Destroys the window
    ~Window();

    /// @brief Initalizes the window
    /// @param title Viewport window header title
    /// @param width Starting width in pixels
    /// @param height Starting height in pixels
    /// @param sharedContext Optional context pointer to handle GPU resource sharing (VBOs/VAOs)
    void Initalize(const char* title, int width, int height, SDL_GLContext sharedContext = nullptr);


    /// @brief Returns the SDL window
    /// @return refrence to SDL window
    SDL_Window* GetSDLWindow() const;

    /// @brief Returns this windows OpenGl context
    /// @return 
    SDL_GLContext GetContext() const;

    /// @brief Returns the window ID
    /// @return window ID
    SDL_WindowID GetID() const;
    
    /// @brief Make window OpenGL context current
    void Window::MakeCurrent();

    /// @brief Swaps buffers
    void Window::SwapBuffers();
    
    /// @brief Gets the size of the window
    /// @param width reference to width
    /// @param height reference to height
    void GetSize(int& width, int& height) const;
    
    private:
    SDL_Window* m_window = nullptr;
    SDL_GLContext m_glContext = nullptr; 
};