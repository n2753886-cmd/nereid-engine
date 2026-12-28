#include "nereid/core/Time.hpp"

namespace nereid {

void Time::reset()
{
    start_ = Clock::now();
    last_ = start_;
    deltaTime_ = 0.0f;
    elapsedTime_ = 0.0f;
}

void Time::tick()
{
    const auto now = Clock::now();

    deltaTime_ =
        std::chrono::duration<float>(now - last_).count();

    elapsedTime_ =
        std::chrono::duration<float>(now - start_).count();

    last_ = now;
}

float Time::deltaTime() const
{
    return deltaTime_;
}

float Time::elapsedTime() const
{
    return elapsedTime_;
}

}
