#pragma once

#include <cstdint>
#include <vector>
#include <glm/glm.hpp>

#include "scene/primitive_type.hpp"

struct Vertex
{
    glm::vec3 position;
    glm::vec3 normal;
};

struct Mesh
{
    std::vector<Vertex> vertices;
    std::vector<std::uint32_t> indices;
};

/// @brief container holding various default meshes. Each mesh are created at run time
///        and exist as a single copy
namespace Shapes
{
    void buildDefaultMeshes();

    const Mesh& getDefaultMeshes(PrimitiveType type);
};
