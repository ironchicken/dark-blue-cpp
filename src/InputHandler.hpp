#ifndef INPUT_HANDLER_H
#define INPUT_HANDLER_H

#include "Command.hpp"
#include "SFML/Graphics/RenderWindow.hpp"
#include <SFML/Window.hpp>
#include <memory>

namespace DarkBlue {

    class InputHandler {
    public:
        InputHandler(sf::RenderWindow& window);
        virtual ~InputHandler() { };
        std::shared_ptr<Command> handleInput(const sf::Event::KeyPressed* keyPressed);

    private:
        std::shared_ptr<QuitCommand> quit;
        std::shared_ptr<JumpCommand> jumpUp;
        std::shared_ptr<MoveCommand> moveLeft;
        std::shared_ptr<MoveCommand> moveRight;
    };

}

#endif
