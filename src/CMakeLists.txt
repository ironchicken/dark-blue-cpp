add_executable(
  dark_blue
  Game.cpp
  Configuration.hpp
  main.cpp
)
target_link_libraries(dark_blue PRIVATE sfml-graphics)
