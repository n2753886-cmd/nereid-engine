#pragma once

#include <cstdint>
#include <vector>
#include "nereid/scene/Transform.hpp"

namespace nereid {

using EntityID = std::uint32_t;

struct Entity {
    EntityID id = 0;
    Transform transform;
    bool active = true;
};

class Scene {
public:
    EntityID createEntity();

    bool destroyEntity(EntityID id);

    Entity* findEntity(EntityID id);

    const std::vector<Entity>& entities() const;

    void clear();

private:
    std::vector<Entity> entities_;
    EntityID nextID_ = 1;
};

}
