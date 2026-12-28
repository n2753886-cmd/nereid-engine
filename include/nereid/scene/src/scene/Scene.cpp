#include "nereid/scene/Scene.hpp"

namespace nereid {

EntityID Scene::createEntity()
{
    Entity entity;
    entity.id = nextID_++;

    entities_.push_back(entity);

    return entity.id;
}

bool Scene::destroyEntity(EntityID id)
{
    for (auto it = entities_.begin();
         it != entities_.end(); ++it)
    {
        if (it->id == id)
        {
            entities_.erase(it);
            return true;
        }
    }

    return false;
}

Entity* Scene::findEntity(EntityID id)
{
    for (auto& entity : entities_)
    {
        if (entity.id == id)
            return &entity;
    }

    return nullptr;
}

const std::vector<Entity>& Scene::entities() const
{
    return entities_;
}

void Scene::clear()
{
    entities_.clear();
    nextID_ = 1;
}

}
