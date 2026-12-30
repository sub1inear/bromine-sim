#pragma once
#include "device.hpp"
#include <atomic>

namespace bromine::sim
{
class Imu : public Device
{
public:
    uint8_t port;

    struct Sdk
    {
        // TODO: Merge into just heading and calculate rotation in SDK wrapper.
        // In radians, CW, not wrapped.
        std::atomic<float> heading;
        // In radians, CW, wrapped.
        std::atomic<float> rotation;
    };

    Sdk sdk;

    Imu(const json &j, Robot &robot);
    void preUpdate() override;
    void postUpdate() override;
    void draw(Renderer &renderer) const override;

private:
    // In radians, CCW, wrapped.
    float previousHeading;
};
} // namespace bromine::sim
