#include <SFML/Graphics.hpp>
#include <vector>
using namespace sf;

class Bullet
{
  public:
    CircleShape shape;
    Vector2f currentVelocity;
    float maxSpeed;
    
    Bullet();
    
};
