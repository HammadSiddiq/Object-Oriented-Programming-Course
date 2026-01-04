#include "bullet.h"
#include<iostream>

using namespace std;

/*Bullet::Bullet()
{
  this -> initialize();
}

void Bullet::initialize()
{
  if (!texture.LoadFromFile("img/PNG/Lasers/laserBlue01"))
  {
    cout << "Error loading bullet image" << endl;
  }
}*/

Bullet::Bullet()
{
  
}

Bullet::Bullet(Texture* texture, float startX, float startY, float moveX, float moveY, float speed)
{
  this -> sprite.setTexture(*texture);
  this -> sprite.setPosition(startX, startY);
  this -> speed = speed;
  this -> direction.x = moveX;
  this -> direction.y = moveY;
}

Bullet::~Bullet()
{
  
}

void Bullet::update()
{
  this -> sprite.move(this -> speed * this -> direction);
}

void Bullet::render(RenderTarget* target)
{
  target -> draw(this -> sprite);
}

const FloatRect Bullet::getBounds() const
{
  return this -> sprite.getGlobalBounds();
}
