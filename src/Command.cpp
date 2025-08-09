#include "Command.hpp"

void DarkBlue::QuitCommand::execute(
    std::unique_ptr<DarkBlue::GameEntity>& entity) {
    window.close();
}

void DarkBlue::MoveCommand::execute(
    std::unique_ptr<DarkBlue::GameEntity>& entity) {
    if (velocity.x != 0.0) {
        entity->setVelocityX(velocity.x);
    }
    if (velocity.y != 0.0) {
        entity->setVelocityY(velocity.y);
    }
}

void DarkBlue::JumpCommand::execute(
    std::unique_ptr<DarkBlue::GameEntity>& entity) { }
