#pragma once

enum class PrimitiveType
{
    Sphere, //IcoSphere
    Cube,
    Cone,
    Cylinder
};

/// @brief Returns the string value of the enum
/// @param primitive primitive type
/// @return string
const char* toString(PrimitiveType primitive);