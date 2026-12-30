#pragma once
#include "device.hpp"
#include <atomic>

namespace bromine::sim
{
class Robot;

class Distance : public Device
{
public:
    uint8_t port;

    PhysicsPoint lineStart;
    PhysicsPoint lineEnd;

    struct Sdk
    {
        std::atomic<int32_t> distance; // In mm.
    };

    Sdk sdk;

    Distance(const json &j, Robot &robot);
    void preUpdate() override;
    void postUpdate() override;
    void draw(Renderer &renderer) const override;
    bool isOutOfRange() const;
};
} // namespace bromine::sim
