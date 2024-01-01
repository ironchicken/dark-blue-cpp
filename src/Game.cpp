#include "Game.hpp"
#include "Configuration.hpp"
#include "InputHandler.hpp"
#include "SFML/System/Sleep.hpp"

DarkBlue::Game::Game(const Configuration& config)
    : window(sf::RenderWindow(sf::VideoMode(config.width, config.height), config.title)),
      inputHandler(window)
{ }

DarkBlue::Game::~Game() { }

void DarkBlue::Game::run() {
    while (window.isOpen()) {
        processInput();

        auto elapsed = clock.restart();
        if (elapsed < targetDelayMS) {
            sf::sleep(targetDelayMS - elapsed);
        }

        update(elapsed);
        render(elapsed);
    }
}

void DarkBlue::Game::processInput() {
    while (window.pollEvent(event)) {
        if (event.type == sf::Event::Closed) {
            window.close();
        }
        if (event.type == sf::Event::KeyPressed) {
            auto command = inputHandler.handleInput(event);
            if (command != nullptr) {
                // command->execute();
            }
        }
    }
}

void DarkBlue::Game::update(sf::Time elapsed) { }

void DarkBlue::Game::render(sf::Time elapsed) {
    window.clear();
    window.display();
}
