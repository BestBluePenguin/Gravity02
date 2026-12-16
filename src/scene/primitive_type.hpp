#pragma once
#include <cstdint>

/// @brief Identifies each mesh archetype
enum class PrimitiveType : uint16_t
{
    Cube         =0,
    UVSphere,
    Sphere, //IcoSphere
    Cylinder,
    Cone,
    Pyramid,
    Plane,
    Count
};

/// @brief Returns the string value of the enum
/// @param primitive primitive type
/// @return string
const char* toString(PrimitiveType primitive);