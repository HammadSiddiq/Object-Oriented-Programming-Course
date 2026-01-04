#include "game.h"

Game::Game()
{
  p = new Player("img/player_ship.png");
  bg_texture.loadFromFile("img/background.jpg");
  background.setTexture(bg_texture);
  background.setScale(2, 1.5);
}

void Game::start_game()
{
  srand(time(0));
  RenderWindow window(VideoMode(780, 780), title);
  window.setFramerateLimit(60);
  Clock clock;
  float timer = 0;
  
  
  
  // Vectors //
  //Vector2f mousePosWindow;
  //Vector2f playerCenter;
  //Vector2f aimDir;
  //Vector2f aimDirNorm;
  
  // Bullets //
  //Bullet b1;
  //vector<Bullet> bullets;
  //bullets.push_back(Bullet(b1));
  
  CircleShape bullet;
  bullet.setRadius(5);
  bullet.setFillColor(Color::Yellow);
  int time1=0;
  
  vector<CircleShape> vecbullet;
  vecbullet.push_back(CircleShape(bullet));
  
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
    
    // UPDATE //
    //mousePosWindow = Vector2f(Mouse::getPosition(window));
    //playerCenter = Vector2f(p -> sprite.setPosition(p -> sprite.getPosition().x / 2, p -> sprite.getPosition().y / 2));
    //aimDir = mousePosWindow - playerCenter;
    //aimDirNorm = aimDir / sqrt(pow(aimDir.x, 2) + pow(aimDir.y, 2));
          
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
    
    if(time1<5){
				time1++;
			}
    
    if(Keyboard::isKeyPressed(Keyboard::Space)){
				//fire.play();
				cout << "Create Bullet" << endl;
				bullet.setPosition(100, 100);
				window.draw(bullet);
				//vecbullet.push_back(CircleShape(bullet)); //generate bullet at the end of last vector
				//cout << vecbullet.size() << endl;
				//time1=0;
				
				//for(size_t i=0;i<vecbullet.size();i++){
    				//cout << "Bullet Drawn" << endl;
				//window.draw(vecbullet[i]);
			  //}
			}
			
    
    
    /*if(Keyboard::isKeyPressed(Keyboard::A))
    {
      p -> rotate(2);
    }
    if(Keyboard::isKeyPressed(Keyboard::D))
    {
      p -> rotate(-2);
    }*/
    
    // CALL FUNCTIONS HERE
    
    // SHOOTING //
    /*if (Keyboard::isKeyPressed(Keyboard::Space))
    {
      b1.shape.setPosition(p -> sprite.getPosition());
      b1.currentVelocity = b1.shape.getPosition() * b1.maxSpeed;
      
      bullets.push_back(Bullet(b1));
    }
    
    for (size_t i = 0; i < bullets.size(); i++)
    {
      bullets[i].shape.move(bullets[i].currentVelocity);
    }*/
    
    // DRAW //
    window.clear(Color::Black); //clears the screen
    window.draw(background);  // setting background
    window.draw(p -> sprite);   // setting player on screen
    //window.draw(bullet);
    
    if(Keyboard::isKeyPressed(Keyboard::Space)){
				//fire.play();
				cout << "Create Bullet" << endl;
				bullet.setPosition(p -> sprite.getPosition().x+60,390);
				//window.draw(bullet);
				vecbullet.push_back(CircleShape(bullet)); //generate bullet at the end of last vector
				//cout << vecbullet.size() << endl;
				//time1=0;
				
				for(size_t i=0;i<vecbullet.size();i++){
    				cout << "Bullet Drawn" << endl;
				window.draw(vecbullet[i]);
			  }
			}
    
    //for (size_t i = 0; i < bullets.size(); i++)
    //{
      //window.draw(bullets[i].shape);
    //} 

    window.display();  //Displying all the sprites
  }
}
