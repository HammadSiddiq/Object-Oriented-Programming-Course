/*#include"game.h"

void Game::initializeTextures()
{
  this -> textures["BULLET"] = new Texture();
  this -> textures["BULLET"] -> LoadFromFile("img/PNG/Lasers/laserBlue01.png");
}

void Game::updateInput()
{
  if (Mouse::isButtonPressed(Mouse::Left))
  {
    this -> bullets.push_back(new Bullet(this -> textures["BULLET"], 0.f, 0.f, 0.f, 0.f, 0.f));
  }
}

void Game::render()
{
  for (auto *bullet : this -> bullets)
    bullet -> render(this -> window);
}

void Game::updateBullets()
{
  for (auto *bullet : this -> bullets)
    bullet -> update();
}*/
