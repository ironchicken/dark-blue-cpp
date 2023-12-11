#include "Game.hpp"
#include "Configuration.hpp"

int main(int argc, char* argv[]) {
    DarkBlue::Game game{DarkBlue::CONFIG};
    game.run();

    return 0;
}
