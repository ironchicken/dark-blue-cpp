add_executable(
  dark_blue
  Game.cpp
  Configuration.hpp
  Command.cpp
  InputHandler.cpp
  main.cpp
)
target_link_libraries(dark_blue PRIVATE sfml-graphics)
