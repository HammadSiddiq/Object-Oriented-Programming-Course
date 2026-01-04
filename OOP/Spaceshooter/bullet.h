//#include "game.h"
#include <SFML/Graphics.hpp>

class Bullet
{
  private:
    Sprite sprite;
    Texture* texture;
    Vector2f direction;
    
    float speed;
    //int x;
    //int y;
    
  public:
    Bullet();
    Bullet(Texture* texture, float startX, float startY, float moveX, float moveY, float speed);
    ~Bullet();
    
    const FloatRect getBounds() const;
  
    //void initialize();
    
    void update();
    void render(RenderTarget* target);
};
