#pragma once

#include <chrono>

namespace nereid {

class Time {
public:
    void reset();

    void tick();

    float deltaTime() const;

    float elapsedTime() const;

private:
    using Clock = std::chrono::steady_clock;

    Clock::time_point start_;
    Clock::time_point last_;
    float deltaTime_ = 0.0f;
    float elapsedTime_ = 0.0f;
};

}
