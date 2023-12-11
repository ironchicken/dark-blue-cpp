#ifndef GAME_H
#define GAME_H

#include <SFML/Window.hpp>

namespace DarkBlue {

    class Game {
    public:
        Game();
        ~Game();
        void run();

    private:
        sf::Window window;
    };

}

#endif
