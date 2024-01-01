#ifndef GAME_H
#define GAME_H

#include <SFML/Window.hpp>
#include "Configuration.hpp"
#include "InputHandler.hpp"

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
        const int frameRate { 60 };
        const sf::Time targetDelayMS = sf::milliseconds(1000 / frameRate);

        sf::Event event;
        sf::Clock clock;

        InputHandler inputHandler;
    };

}

#endif
