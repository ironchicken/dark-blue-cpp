#include "Game.hpp"
#include "Command.hpp"
#include "Configuration.hpp"
#include "InputHandler.hpp"

DarkBlue::Game::Game(const Configuration& config)
    : window(sf::RenderWindow(sf::VideoMode(config.size), config.title)),
      inputHandler(window), quitCmd(window) { }

DarkBlue::Game::~Game() { }

void DarkBlue::Game::run() {
    window.setVerticalSyncEnabled(true);

    while (window.isOpen()) {
        processInput();

        auto elapsed = clock.restart();

        update(elapsed);
        render(elapsed);
    }
}

void DarkBlue::Game::processInput() {
    while (const std::optional event = window.pollEvent()) {
        if (event->is<sf::Event::Closed>()) {
            quitCmd.execute();
        } else if (const auto* keyPressed =
                       event->getIf<sf::Event::KeyPressed>()) {
            if (const auto* keyPressed =
                    event->getIf<sf::Event::KeyPressed>()) {
                auto command = inputHandler.handleInput(keyPressed);
                if (command != nullptr) {
                    command->execute();
                }
            }
        }
    }
}

void DarkBlue::Game::update(sf::Time elapsed) { }

void DarkBlue::Game::render(sf::Time elapsed) {
    window.clear();
    window.display();
}
