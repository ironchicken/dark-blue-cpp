#ifndef GAME_H
#define GAME_H

#include <SFML/Window.hpp>
#include "Configuration.hpp"

namespace DarkBlue {

    class Game {
    public:
        explicit Game(const Configuration& config);
        ~Game();
        void run();

    private:
        sf::Window window;
    };

}

#endif
