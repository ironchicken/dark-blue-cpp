#include "Game.hpp"

DarkBlue::Game::Game() : window(sf::Window(sf::VideoMode(800, 600), "Dark Blue")) { }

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
