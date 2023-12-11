#include "Game.hpp"
#include "Configuration.hpp"

DarkBlue::Game::Game(const Configuration& config)
    : window(sf::Window(sf::VideoMode(config.width, config.height), config.title))
{ }

DarkBlue::Game::~Game() { }

void DarkBlue::Game::run() {
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
        }
    }
}
