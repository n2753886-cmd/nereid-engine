#include <cassert>

#include "nereid/core/Engine.hpp"
#include "nereid/scene/Scene.hpp"

int main()
{
    nereid::Scene scene;

    const auto first = scene.createEntity();
    const auto second = scene.createEntity();

    assert(first != second);
    assert(scene.entities().size() == 2);

    auto* entity = scene.findEntity(first);

    assert(entity != nullptr);

    entity->transform.position.x = 10.0f;

    assert(entity->transform.position.x == 10.0f);

    assert(scene.destroyEntity(first));
    assert(scene.findEntity(first) == nullptr);

    scene.clear();

    assert(scene.entities().empty());

    nereid::Engine engine;

    assert(engine.initialize());
    assert(engine.isRunning());

    engine.update();
    engine.shutdown();

    assert(!engine.isRunning());

    return 0;
}
