#ifndef GAME_H
#define GAME_H

#include "Configuration.hpp"
#include "InputHandler.hpp"
#include "Command.hpp"
#include <SFML/Window.hpp>

namespace DarkBlue {

class Game {
public:
    explicit Game(const Configuration& config);
    ~Game();
    void run();

private:
    void processInput();
    void update(sf::Time elapsed);
    void render(sf::Time elapsed);

    sf::RenderWindow window;
    sf::Clock clock;

    InputHandler inputHandler;
    QuitCommand quitCmd;
};

} // namespace DarkBlue

#endif
