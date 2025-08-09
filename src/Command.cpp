#include "Command.hpp"

void DarkBlue::QuitCommand::execute() {
    window.close();
}

void DarkBlue::QuitCommand::execute(
    std::unique_ptr<DarkBlue::GameEntity>& entity) { }

void DarkBlue::MoveCommand::execute() { }

void DarkBlue::MoveCommand::execute(
    std::unique_ptr<DarkBlue::GameEntity>& entity) {
    if (velocity.x != 0.0) {
        entity->setVelocityX(velocity.x);
    }
    if (velocity.y != 0.0) {
        entity->setVelocityY(velocity.y);
    }
}

void DarkBlue::JumpCommand::execute() { }

void DarkBlue::JumpCommand::execute(
    std::unique_ptr<DarkBlue::GameEntity>& entity) { }
