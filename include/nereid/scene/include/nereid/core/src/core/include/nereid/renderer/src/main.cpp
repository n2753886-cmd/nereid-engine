#include <iostream>
#include "nereid/core/Engine.hpp"

int main()
{
    nereid::Engine engine;

    if (!engine.initialize())
    {
        std::cerr << "NEREID initialization failed!\n";
        return 1;
    }

    auto& scene = engine.activeScene();

    const auto player = scene.createEntity();

    auto* entity = scene.findEntity(player);

    if (entity)
    {
        entity->transform.position = {0.0f, 0.0f, 0.0f};
    }

    std::cout << "========================\n";
    std::cout << "     NEREID ENGINE      \n";
    std::cout << "========================\n";

    std::cout << "Engine initialized!\n";
    std::cout << "Player ID: " << player << "\n";
    std::cout << "Entities: "
              << scene.entities().size() << "\n";

    for (int frame = 0; frame < 120; ++frame)
    {
        engine.update();
    }

    engine.shutdown();

    std::cout << "Engine shutdown complete!\n";

    return 0;
}
