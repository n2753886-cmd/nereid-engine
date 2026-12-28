#pragma once

namespace nereid {

struct Vec3 {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
};

struct Transform {
    Vec3 position;
    Vec3 rotation;
    Vec3 scale = {1.0f, 1.0f, 1.0f};

    void translate(const Vec3& amount)
    {
        position.x += amount.x;
        position.y += amount.y;
        position.z += amount.z;
    }

    void rotate(const Vec3& amount)
    {
        rotation.x += amount.x;
        rotation.y += amount.y;
        rotation.z += amount.z;
    }
};

}
