
#pragma once
#include "game_system.hpp"

class SteeringScene: public Scene{
public:
    SteeringScene() = default;
    void update(const float &dt) override;
    void render() override;
    void load()override;
    void unload() override;
};