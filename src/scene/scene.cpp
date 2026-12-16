#include "scene/scene.hpp"
#include "scene/primitive_type.hpp"

size_t Scene::AddProp(const Prop &prop)
{
    m_props.push_back(prop);
    return m_props.size() - 1;
}

void Scene::clearScene()
{
    m_props.clear();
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
    return std::string(toString(static_cast<PrimitiveType>(m_props[index].mesh))) + 
            "_" + std::to_string(index);
}

void Scene::loadDefaultScene(int sceneNo)
{
}
