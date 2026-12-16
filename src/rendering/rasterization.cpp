#include "rendering/rasterization.hpp"

#include <glad/glad.h>
#include "core/window.hpp"

void Rasterization::Render(const Scene& scene, const Camera& camera, Window& window)
{
    int primaryHeight;
    int primaryWidth;
    window.GetSize(primaryWidth, primaryHeight);

    glViewport(0, 0, primaryWidth, primaryHeight);
    glClearColor(0.05f, 0.05f, 0.05f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}
