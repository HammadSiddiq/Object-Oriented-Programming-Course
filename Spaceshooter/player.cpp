#include "player.h"


Player::Player(string png_path)
{
  tex.loadFromFile(png_path);
  
  sprite.setTexture(tex);
  
  x = 340;
  y = 700;
  
  sprite.setPosition(x, y);
  sprite.setScale(0.75, 0.75);
}

void Player::fire()
{

}

/*Vector2f getPosition()
{
  Vector2f position;
  position.x = this -> x;
  position.y = this -> y;
  return position;
}*/

void Player::move(string s)
{
  float delta_x = 0, delta_y = 0;
  
  if(s == "l")
  {
    delta_x = -1;
  }
  else if (s == "r")
  {
    delta_x = 1;
  }
  
  if (s == "u")
  {
    delta_y = -1;
  }
  else if (s == "d")
  {
    delta_y = 1; 
  }

  delta_x *= speed;
  delta_y *= speed;
  sprite.move(delta_x, delta_y);
  

} 
