#include <SFML/Graphics.hpp>
#include<vector>
#include<string.h>
using namespace sf;
using namespace std;

class Player
{
  public:
    Texture tex;
    Sprite sprite;
    float speed = 0.1;
    int x, y;
    
    Player(string png_path);
    void fire();
    void move(string s);
    Vector2f getPosition();
};
