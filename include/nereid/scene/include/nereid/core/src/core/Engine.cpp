#include "nereid/core/Engine.hpp"

namespace nereid {

bool Engine::initialize()
{
    if (running_)
        return true;

    time_.reset();
    running_ = true;

    return true;
}

void Engine::update()
{
    if (!running_)
        return;

    time_.tick();
}

void Engine::shutdown()
{
    running_ = false;
    scene_.clear();
}

bool Engine::isRunning() const
{
    return running_;
}

Scene& Engine::activeScene()
{
    return scene_;
}

const Time& Engine::time() const
{
    return time_;
}

}
