#include <iostream>
#include <vector>
#include <SFML/Graphics.hpp>
#include "game_parameters.hpp"
#include "game_system.hpp"
#include "ship.hpp"
#include "scenes.hpp"

using gs = GameSystem;
using param = Parameters;

int main() {

	sf::RenderWindow window(sf::VideoMode({ param::game_width, param::game_height }), "SPACE Invaders");

	Scenes::menu = std::make_shared<MenuScene>();
	Scenes::menu->load();
	GameSystem::set_active_scene(Scenes::menu);
	GameSystem::start(param::game_width, param::game_height, "AI Movement", param::time_step, false);
	return 0;
	
	gs::init();
	while(window.isOpen()){
		static sf::Clock clock;
		float dt = clock.restart().asSeconds();
		sf::Event event;
		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed) {
				window.close();
				return 0;
			}
		}
		window.clear();
		gs::update(dt);
		gs::render(window);
		sf::sleep(sf::seconds(param::time_step));
		window.display();
	}
	gs::clean();
	return 0;
}
