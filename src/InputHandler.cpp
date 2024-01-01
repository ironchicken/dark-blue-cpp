#include "Command.hpp"
#include "InputHandler.hpp"

DarkBlue::InputHandler::InputHandler(sf::RenderWindow& window) {
    quit = std::make_shared<DarkBlue::QuitCommand>(window);
    jumpUp = std::make_shared<DarkBlue::JumpCommand>();
    moveLeft = std::make_shared<DarkBlue::MoveCommand>(sf::Vector2f{-140.0, 0.0});
    moveRight = std::make_shared<DarkBlue::MoveCommand>(sf::Vector2f{140.0, 0.0});
}

std::shared_ptr<DarkBlue::Command> DarkBlue::InputHandler::handleInput(const sf::Event& event) {
    switch (event.key.code) {
    case sf::Keyboard::Q:
        return quit;
    case sf::Keyboard::W:
        return jumpUp;
    case sf::Keyboard::A:
        return moveLeft;
    case sf::Keyboard::D:
        return moveRight;
    default:
        return nullptr;
    }
}
