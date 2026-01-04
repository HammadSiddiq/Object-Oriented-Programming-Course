#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <SFML/Window.hpp>
#include <time.h>
#include <vector>
#include "player.cpp"
#include "bullet.cpp"
#include <iostream>
#include <cmath>

using namespace std;
using namespace sf;

const char title[] = "OOP-Project, Spring-2023";

class Game
{
  public:
    Sprite background;
    Texture bg_texture;
    Player* p;

    Game();
    void start_game();
};

