#include <SFML/Graphics.hpp>
#include <time.h>
#include "player.h"
#include "bullet.h"
#include <iostream>
#include <map>

using namespace std;
using namespace sf;

const char title[] = "OOP-Project, Spring-2023";

class Game
{
  private:
  
    map<string, Texture*> textures;
    vector<Bullet*> bullets;
    //void initializeTextures();

  public:
    Sprite background; //Game background sprite
    Texture bg_texture;
    Player* p; //player
    
    // add other game attributes
    
    //void updateInput();
    //void updateBullets();
    //void render();


  Game()
  {
    p = new Player("img/player_ship.png");
    bg_texture.loadFromFile("img/background.jpg");
    background.setTexture(bg_texture);
    background.setScale(2, 1.5);
    this -> initializeTextures();
  }

  void initializeTextures()
  {
    this -> textures["BULLET"] = new Texture();
    this -> textures["BULLET"] -> loadFromFile("img/PNG/Lasers/laserBlue01.png");
  }

  void updateInput()
  {
    if (Mouse::isButtonPressed(Mouse::Left))
    {
      this -> bullets.push_back(new Bullet(this -> textures["BULLET"], this -> p -> getPos().x, this -> p -> getPos().y, 0.f, 0.f, 0.f));
    }
  }

  void render(RenderWindow& window)
  {
    for (auto *bullet : this -> bullets)
      bullet -> render(window);
  }

  void updateBullets()
  {
    for (auto *bullet : this -> bullets)
      bullet -> update();
  }

  void start_game()
  {
    srand(time(0));
    RenderWindow window(VideoMode(780, 780), title);
    Clock clock;
    float timer = 0;
    
    while (window.isOpen())
    {
      float time = clock.getElapsedTime().asSeconds(); 
      clock.restart();
      timer += time; 
      Event e;
      while (window.pollEvent(e))
      {  
        if (e.type == Event::Closed) // If cross/close is clicked/pressed
        {
          window.close(); //close the game
        }                            	    
      }
          
      if (Keyboard::isKeyPressed(Keyboard::Left)) // If left key is pressed
      {
        p -> move("l");    // Player will move to left
      }
        
      if (Keyboard::isKeyPressed(Keyboard::Right)) // If right key is pressed
      {
        p -> move("r");  // Player will move to right
      }
        
      if (Keyboard::isKeyPressed(Keyboard::Up)) // If up key is pressed
      {
        p -> move("u");    // Player will move upwards
      }
        
      if (Keyboard::isKeyPressed(Keyboard::Down)) // If down key is pressed
      {
        p -> move("d");  // Player will move downwards
      }
      
      this -> initializeTextures();
      this -> updateInput();
      this -> render(window);
      this -> updateBullets();
      
      
      ////////////////////////////////////////////////
      /////  Call your functions here            ////
      //////////////////////////////////////////////

      window.clear(Color::Black); //clears the screen
      window.draw(background);  // setting background
      window.draw(p -> sprite);   // setting player on screen

      window.display();  //Displying all the sprites
    }
  }
  

  
  ~Game()
  {
    for (auto &i : this -> textures)
      delete i.second;
      
    for (auto *i : this -> bullets)
      delete i;
  }
};

