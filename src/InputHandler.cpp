#include "InputHandler.hpp"
#include "Command.hpp"
#include "SFML/Window/Keyboard.hpp"

DarkBlue::InputHandler::InputHandler(sf::RenderWindow& window) {
    quit = std::make_shared<DarkBlue::QuitCommand>(window);
    jumpUp = std::make_shared<DarkBlue::JumpCommand>();
    moveLeft =
        std::make_shared<DarkBlue::MoveCommand>(sf::Vector2f{-140.0, 0.0});
    moveRight =
        std::make_shared<DarkBlue::MoveCommand>(sf::Vector2f{140.0, 0.0});
}

std::shared_ptr<DarkBlue::Command>
DarkBlue::InputHandler::handleInput(const sf::Event::KeyPressed* keyPressed) {
    switch (keyPressed->scancode) {
    case sf::Keyboard::Scancode::Q:
        return quit;
    case sf::Keyboard::Scancode::W:
        return jumpUp;
    case sf::Keyboard::Scancode::A:
        return moveLeft;
    case sf::Keyboard::Scancode::D:
        return moveRight;
    default:
        return nullptr;
    }
}
