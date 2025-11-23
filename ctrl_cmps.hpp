#pragma once
#include "ecm.hpp"

class KeyboardMovementComponent : public Component {
protected:
  float _speed;
  bool valid_move(const sf::Vector2f&);

public:
  void update(double) override;
  void move(const sf::Vector2f&);

  void move(float x, float y);
 
  void render() override {}

  explicit KeyboardMovementComponent(Entity* p);

  KeyboardMovementComponent() = delete;
};