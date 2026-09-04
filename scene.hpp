#pragma once

#include <vector>
#include <glm/glm.hpp>
#include <glm/gtc/quaternion.hpp>
#include <string>

#include "primitive_type.hpp"

/// @brief Container for prop properties
struct Prop
{
    glm::vec3 position{0.0f, 0.0f, 0.0f};
    glm::quat orientation{1.0f, 0.0f, 0.0f, 0.0f};
    glm::vec3 scaling{1.0f, 1.0f, 1.0f};
    glm::vec4 color{1.0f, 1.0f, 1.0f, 1.0f};
    float emissive{0.5f};
    PrimitiveType primitive_type{PrimitiveType::Sphere};
};

/// @brief Handles the objects in the scene
class Scene
{
public:
    /// @brief Initalizes an empty scene
    Scene() = default;

    /// @brief Destroyes a scene
    ~Scene() = default;

    /// @brief Adds prop to the scene
    /// @param prop Prop to be added
    /// @return index of the new prop
    size_t AddProp(const Prop &prop);

    /// @brief Returns a refrence to the prop at a specified index
    /// @param id index of desired prop
    /// @return Reference to the prop
    Prop &GetProp(size_t index);

    /// @brief Returns a constant refrence to the prop at a specified index
    /// @param id index of the desired prop
    /// @return Constant refrence to the prop
    const Prop &GetProp(size_t index) const;

    /// @brief Returns a constant reference to the list of props
    /// @return Constant reference to a prop list
    const std::vector<Prop> &GetProps() const;

    /// @brief Gets the name of a prop at a specified index (primitive_index)
    /// @param index Index of said prop
    /// @return Prop name in the format of ([primitive type]_[index])
    std::string GetPropName(size_t index) const;

private:
    glm::vec3 m_backgroundColor{0.15f, 0.16f, 0.18f};

    std::vector<Prop> m_props;
};
