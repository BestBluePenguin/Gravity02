#include "rendering/shapes.hpp"
#include <array>

namespace Shapes
{
    static std::array<Mesh, static_cast<size_t>(PrimitiveType::Count)> g_defaultMeshes;

    /// @brief Creates a cube mesh
    /// @return cube mesh
    static Mesh makeCube();

    /// @brief Creates an icosphere mesh
    /// @return icosphere mesh
    static Mesh makeSphere();

    /// @brief Creates a cylinder
    /// @return cylinder mesh
    static Mesh makeCylinder(); // Must remain unharmed

    /// @brief Creates a cone
    /// @return cone mesh
    static Mesh makeCone();

    /// @brief Creates a pyramid mesh
    /// @return pyramid mesh
    static Mesh makePyramid();

    /// @brief Creates a plane mesh
    /// @return plane mesh
    static Mesh makePlane();

    void buildDefaultMeshes()
    {
        g_defaultMeshes[static_cast<size_t>(PrimitiveType::Cube)]   = makeCube();
        g_defaultMeshes[static_cast<size_t>(PrimitiveType::Plane)]   = makePlane();
    }

    const Mesh &getDefaultMeshes(PrimitiveType type)
    {
        return g_defaultMeshes[static_cast<size_t>(type)];
    }

    Mesh makeCube()
    {
        Mesh mesh;
        mesh.vertices = {
            {{-0.5f, -0.5f, 0.5f}, {0.0f, 0.0f, 1.0f}}, // Bottom-Left
            {{0.5f, -0.5f, 0.5f}, {0.0f, 0.0f, 1.0f}},  // Bottom-Right
            {{0.5f, 0.5f, 0.5f}, {0.0f, 0.0f, 1.0f}},   // Top-Right
            {{-0.5f, 0.5f, 0.5f}, {0.0f, 0.0f, 1.0f}},  // Top-Left

            // Back Face (Normal pointing towards -Z)
            {{0.5f, -0.5f, -0.5f}, {0.0f, 0.0f, -1.0f}},  // Bottom-Left
            {{-0.5f, -0.5f, -0.5f}, {0.0f, 0.0f, -1.0f}}, // Bottom-Right
            {{-0.5f, 0.5f, -0.5f}, {0.0f, 0.0f, -1.0f}},  // Top-Right
            {{0.5f, 0.5f, -0.5f}, {0.0f, 0.0f, -1.0f}},   // Top-Left

            // Top Face (Normal pointing towards +Y)
            {{-0.5f, 0.5f, 0.5f}, {0.0f, 1.0f, 0.0f}},  // Bottom-Left
            {{0.5f, 0.5f, 0.5f}, {0.0f, 1.0f, 0.0f}},   // Bottom-Right
            {{0.5f, 0.5f, -0.5f}, {0.0f, 1.0f, 0.0f}},  // Top-Right
            {{-0.5f, 0.5f, -0.5f}, {0.0f, 1.0f, 0.0f}}, // Top-Left

            // Bottom Face (Normal pointing towards -Y)
            {{-0.5f, -0.5f, -0.5f}, {0.0f, -1.0f, 0.0f}}, // Bottom-Left
            {{0.5f, -0.5f, -0.5f}, {0.0f, -1.0f, 0.0f}},  // Bottom-Right
            {{0.5f, -0.5f, 0.5f}, {0.0f, -1.0f, 0.0f}},   // Top-Right
            {{-0.5f, -0.5f, 0.5f}, {0.0f, -1.0f, 0.0f}},  // Top-Left

            // Right Face (Normal pointing towards +X)
            {{0.5f, -0.5f, 0.5f}, {1.0f, 0.0f, 0.0f}},  // Bottom-Left
            {{0.5f, -0.5f, -0.5f}, {1.0f, 0.0f, 0.0f}}, // Bottom-Right
            {{0.5f, 0.5f, -0.5f}, {1.0f, 0.0f, 0.0f}},  // Top-Right
            {{0.5f, 0.5f, 0.5f}, {1.0f, 0.0f, 0.0f}},   // Top-Left

            // Left Face (Normal pointing towards -X)
            {{-0.5f, -0.5f, -0.5f}, {-1.0f, 0.0f, 0.0f}}, // Bottom-Left
            {{-0.5f, -0.5f, 0.5f}, {-1.0f, 0.0f, 0.0f}},  // Bottom-Right
            {{-0.5f, 0.5f, 0.5f}, {-1.0f, 0.0f, 0.0f}},   // Top-Right
            {{-0.5f, 0.5f, -0.5f}, {-1.0f, 0.0f, 0.0f}},  // Top-Left
        };

        mesh.indices = {
            0, 1, 2, 2, 3, 0,
            4, 5, 6, 6, 7, 4,
            8, 9, 10, 10, 11, 8,
            12, 13, 14, 14, 15, 12,
            16, 17, 18, 18, 19, 16,
            20, 21, 22, 22, 23, 20};
        return mesh;
    }

    Mesh makePlane()
    {
        Mesh mesh;
        mesh.vertices = {
            {{-0.5f, 0.0f, 0.5f}, { 0.0f, 1.0f, 0.0f}},
            {{ 0.5f, 0.0f, 0.5f}, { 0.0f, 1.0f, 0.0f}},
            {{ 0.5f, 0.0f,-0.5f}, { 0.0f, 1.0f, 0.0f}},
            {{-0.5f, 0.0f,-0.5f}, { 0.0f, 1.0f, 0.0f}}
        };

        mesh.indices = {
            0, 1, 2,
            2, 3, 0
        };
        return mesh;
    }
}
