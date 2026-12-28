#pragma once

#include "nereid/core/Time.hpp"
#include "nereid/scene/Scene.hpp"

namespace nereid {

class Engine {
public:
    bool initialize();

    void update();

    void shutdown();

    bool isRunning() const;

    Scene& activeScene();

    const Time& time() const;

private:
    Time time_;
    Scene scene_;
    bool running_ = false;
};

}
