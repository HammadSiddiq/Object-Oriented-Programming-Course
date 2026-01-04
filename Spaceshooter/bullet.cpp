#include "bullet.h"

Bullet::Bullet() : currentVelocity(0.f, 0.f), maxSpeed(15.f)
{
  this -> shape.setRadius(5.f);
  this -> shape.setFillColor(Color::Red);
}

/*Bullet::Bullet(Vector2f newPosition, Vector2f newVelocity, Texture newTexture)
{
  velocity = newVelocity;
  newTexture.loadFromFile("img/PNG/Lasers/laserBlue01.png");
  sprite.setTexture(newTexture);
  sprite.setPosition(newPosition);
}
    
void Bullet::draw(RenderWindow& window)
{
  window.draw(sprite);
}

void Bullet::update(float deltaTime)
{
  sprite.move(velocity * deltaTime);
}

bool Bullet::isOffScreen()
{
  Vector2f position = sprite.getPosition();
  return (position.y < 0 || position.y > 780);
}

Bullet::~Bullet()
{
  
}
*/
