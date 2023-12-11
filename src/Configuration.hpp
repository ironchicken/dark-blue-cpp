#ifndef CONFIG_H
#define CONFIG_H

#include <string>

namespace DarkBlue {

    struct Configuration {
        std::string title = "Dark Blue";
        int width = 800;
        int height = 600;
    };

    const Configuration CONFIG{};

}

#endif
