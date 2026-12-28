#pragma once

#include <cstdint>

namespace nereid {

class IRenderer {
public:
    virtual ~IRenderer() = default;

    virtual bool initialize(
        std::uint32_t width,
        std::uint32_t height
    ) = 0;

    virtual void beginFrame() = 0;

    virtual void render() = 0;

    virtual void endFrame() = 0;

    virtual void resize(
        std::uint32_t width,
        std::uint32_t height
    ) = 0;

    virtual void shutdown() = 0;
};

}
