#include "primitive_type.hpp"

const char* toString(PrimitiveType primitive)
{
    switch (primitive)
    {
        case PrimitiveType::Sphere:
            return "sphere";
            break;
        case PrimitiveType::Cube:
            return "cube";
            break;
        case PrimitiveType::Cone:
            return "cone";
            break;
        case PrimitiveType::Cylinder:
            return "Cylinder";
            break;
    }
}