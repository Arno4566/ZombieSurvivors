#include "scenes.hpp"
#include "renderer.hpp"
#include "graphics_cmps.hpp"
#include "ai_cmps.hpp"
#include "game_parameters.hpp"

using param = Parameters;

std::shared_ptr<Scene> Scenes::menu;

void MenuScene::update(const float &dt) {
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Num1)) {
        
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Num2)){

    }
    Scene::update(dt);
}

void MenuScene::render() {
    Renderer::queue(&_text);
    Scene::render();
}

void MenuScene::load() {
    _font.loadFromFile("resources/fonts/RobotoMono-Regular.ttf");
    _text.setFont(_font);
    _text.setCharacterSize(60);
    _text.setString("Movement Demos\nPress 1 for Steering\nPress 2 for Pathfinding");
}

void MenuScene::unload(){}


void SteeringScene::load(){
  std::shared_ptr<Entity> player = make_entity();
  player->setPosition(sf::Vector2f(param::game_width / 2,
                               param::game_height / 2));
  std::share_ptr<ShapeComponent> s = player->addComponent<ShapeComponent>();
  s->set_shape<sf::CircleShape>(10.0f);
  s->get_shape().setFillColor(Color::Red);
  player->addComponent<KeyboardMovementComponent>();
}

void SteeringScene::unLoad() { 
    Scene::unload(); 
}

void SteeringScene::update(const float& dt) { 
    Scene::update(dt); 
}

void SteeringScene::render() { 
    Scene::render(); 
}