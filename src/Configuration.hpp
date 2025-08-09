#ifndef CONFIG_H
#define CONFIG_H

#include "SFML/System/Vector2.hpp"
#include <string>

namespace DarkBlue {

    struct Configuration {
        std::string title = "Dark Blue";
        sf::Vector2u size { 800, 600 };
    };

    const Configuration CONFIG{};
}

#endif
