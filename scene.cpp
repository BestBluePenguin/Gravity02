#include "scene.hpp"
#include "primitive_type.hpp"
#include <SDL3/SDL.h>
#include "imgui.h"

size_t Scene::AddProp(const Prop &prop)
{
    m_props.push_back(std::move(prop));
    return m_props.size() - 1;
}

Prop &Scene::GetProp(size_t index)
{
    return m_props.at(index);
}

const Prop &Scene::GetProp(size_t index) const
{
    return m_props.at(index);
}

const std::vector<Prop> &Scene::GetProps() const
{
    return m_props;
}

std::string Scene::GetPropName(size_t index) const
{
    return std::string(toString(m_props.at(index).primitive_type) + index);
}
