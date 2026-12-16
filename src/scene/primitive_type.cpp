#include "scene/primitive_type.hpp"

const char* toString(PrimitiveType primitive)
{
    switch (primitive)
    {
        case PrimitiveType::Sphere:     return "sphere";
        case PrimitiveType::UVSphere:   return "UVsphere";
        case PrimitiveType::Cube:       return "cube";
        case PrimitiveType::Cone:       return "cone";
        case PrimitiveType::Cylinder:   return "cylinder";
        case PrimitiveType::Pyramid:    return "pyramid";
        case PrimitiveType::Plane:      return "plane";
        case PrimitiveType::Count:      return "count"; 
    }
    return "Unknown";
}