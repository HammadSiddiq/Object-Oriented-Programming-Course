#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <time.h>
#include <string>
#include <sstream>

using namespace sf;


// Hammad Muhammad Siddique
// 22I-0844
// Final Project

const int M = 20; // the height of the screen
const int N = 10; // the width of the screen

int gameGrid[M][N] = {0}; // the game grid

struct Point
{int x,y;} point_1[4], point_2[4]; // two points for the location of the blocks where point_1 is the copy of point_2 

int BLOCKS[7][4] = // this array contains all the possible shapes of the blocks
{
  2, 4, 5, 7,
  3, 5, 4, 7,
  3, 5, 4, 6,
  1, 3, 5, 7,
  3, 5, 7, 6,
  2, 3, 4, 5,
  2, 3, 5, 7,  
};

bool anamoly()
{
  for (int i = 0; i < 4; i++)
  {
    if (point_1[i].x < 0 || point_1[i].x >= N || point_1[i].y >= M) // checks if the block is out of the grid
    {
      return 0; // returns false
    } 
    else if (gameGrid[point_1[i].y][point_1[i].x]) // checks if two blocks are overlapping each other
    {
      return 0; // returns false
    }
  }
   return 1; // returns true
};


int main()
{
    srand(time(0));     
    
    // CREATING DISPLAY ELEMENTS
    RenderWindow window(VideoMode(320, 480), "PF-Project, Fall-2022"); // creates a window within which the game will be played
    Texture obj1,obj2,obj3; // creates three objects of the texture class
    obj1.loadFromFile("img/tiles.png"); // loads the tiles into the game
    obj2.loadFromFile("img/background.png"); // loads the background image into the game
    obj3.loadFromFile("img/frame.png"); // loads the game frame into the game
    Sprite sprite(obj1), background(obj2), frame(obj3); 

    int delta_x = 0; // change in the x-axis
    int colorNum = 1; // decides the color of the block
    float timer = 0; // tracks the time of the game
    float delay = 0.3; // the delay in the falling of the block
    bool rotate = 0; // checks the rotation of the block
    
    /*Music music; // creating an object of the music class
    music.openFromFile("FallingBlock.mp3");
    music.play(); // playing the music*/
    
    /// START OF CODING SCORE ///
    
    int score = 0; // holds of the score of the game
    
    Font scorefont; // holds the font of the score text
    scorefont.loadFromFile("scorefont.otf"); // loads the font of the score text into the game
    
    std::ostringstream yourScore; // creates the variable to hold the score
    yourScore << "Score: " << score; // displays the score in the game
    
    Text lblScore; // creates an object of the Text class
    lblScore.setCharacterSize(21); // sets the size of the score text
    lblScore.setPosition({235, 130}); // sets the position of the score text
    lblScore.setFont(scorefont); // sets the font of the score text
    lblScore.setString(yourScore.str()); // creates string to display the score
    
    /// END OF CODING SCORE ///
    
    
    Clock clock; // creates an object of the class Clock

    while (window.isOpen())
    {
        // TRACKING TIME OF THE GAME
        float time = clock.getElapsedTime().asSeconds(); // creates a variable to hold time
        clock.restart(); // restarts the time 
        timer += time; // adds time to timer
        
        // EVENT LISTENING PART
        Event event;
        while (window.pollEvent(event))
        {
            if (event.type == Event::Closed)
                window.close();

            if (event.type == Event::KeyPressed)                  // checks if any key is pressed
              if (event.key.code==Keyboard::Up)                   // if the UP key is pressed
              rotate = true;                                  // set rotate to true
              else if (event.key.code==Keyboard::Left)            // if the LEFT key is pressed
              delta_x = -1;                                   // move one unit left on the x-axis
              else if (event.key.code==Keyboard::Right)           // if the RIGHT key is pressed
              delta_x = 1;                                    // move one unit right on the x-axis
        }

    if (Keyboard::isKeyPressed(Keyboard::Down))               // checks if the DOWN key is pressed
    { 
      delay = 0.05;                                           // sets delay to 0.05
    }
    
    // CODING GAME OVER
    for (int i = 0; i < 4; i++)
    {
      if (point_1[i].y >= M || point_2[i].y >= M) // checks if the blocks have reached the top of the grid or not
      {
        window.close(); // closes the window
      }
    }
    
    // CODING BLOCK MOVEMENT
    for (int i = 0; i < 4; i++)
    {
      point_2[i] = point_1[i]; // sets point_2 equal to point_1
      point_1[i].x += delta_x; // adds delta_x into the x-coordinate of point_1
    }
    
    // checks for anamoly
    if (!anamoly())
    {
      for (int i = 0; i < 4; i++)
      {
        point_1[i] = point_2[i]; 
      } 
    }
    
    // CODING BLOCK ROTATION
    if (rotate == true)
      {
        Point blockPoint = point_1[1];
        for (int i = 0; i < 4; i++)
        {
          int xPos = point_1[i].y - blockPoint.y;
          int yPos = point_1[i].x - blockPoint.x;
          point_1[i].x = blockPoint.x - xPos;
          point_1[i].y = blockPoint.y + yPos;
        }
        
        // checks for anamoly
        if (!anamoly()) 
        {
          for (int i = 0;i < 4; i++)
          {
            point_1[i] = point_2[i];
          }
        } 
      }
    
    
    
    // CODING GAME OVER SCREEN
    /*
    if (gameGrid[M][N] != 0)
    {
      Font playfont; // holds the font of the score text
      playfont.loadFromFile("scorefont.otf"); // loads the font of the score text into the game
    
      std::ostringstream playButton; // creates the variable to hold the score
      playButton << "Game Over"; // displays Game Over on the screen
    
      Text playText; // creates an object of the Text class
      playText.setCharacterSize(40); // sets the size of the play button
      playText.setPosition({125, 75}); // sets the position of the play button
      playText.setFont(playfont); // sets the font of the play button
      playText.setString(playButton.str()); // creates string to display the play button
      window.draw(playText); // displays the gameover text on the screen
      */
      
      // FALLING PIECE FUNCTION
      if (timer > delay)
      {
        for (int i = 0; i < 4; i++)
        {
          point_2[i] = point_1[i];
          point_1[i].y += 1; // makes the blocks move downward
        }

        if (!anamoly())
        {
          for (int i = 0; i < 4; i++)
          {
            gameGrid[point_2[i].y][point_2[i].x] = colorNum;
          }

         colorNum = 1 + rand() % 7; // generates a random color
         int n = rand() % 7; // generates a random block
         for (int i = 0; i < 4; i++)
           {
            point_1[i].x = BLOCKS[n][i] % 2;
            point_1[i].y = BLOCKS[n][i] / 2;
           }
        }
         timer = 0; // resets timer
      }
    
    
    
    

    // CHECKS FOR COMPLETE LINES
    int l = M - 1;
    for (int i = M - 1; i > 0; i--)
    {
        int count = 0;
        for (int j = 0; j < N; j++)
        {
            if (gameGrid[i][j])
            {
              count++;
              score = score + 10;
            }
            gameGrid[l][j] = gameGrid[i][j];
            
            
        }
        if (count < N)
        {
          l--; 
        } 
    }

    delta_x = 0; rotate = 0; delay = 0.3;


    window.clear(Color::Black); // sets the color of the window to black 
    window.draw(background); // draws the background on the window
    window.draw(lblScore); // draws the score on the window
          
    for (int i = 0; i < M; i++)
     for (int j = 0; j < N; j++)
       {
         if (gameGrid[i][j] == 0)
         continue;
         sprite.setTextureRect(IntRect(gameGrid[i][j]*18,0,18,18));
         sprite.setPosition(j*18,i*18);
         sprite.move(28,31); //offset
         window.draw(sprite);
       }

    for (int i = 0; i < 4; i++)
      {
        sprite.setTextureRect(IntRect(colorNum*18,0,18,18));
        sprite.setPosition(point_1[i].x*18,point_1[i].y*18);
        sprite.move(28,31); //offset
        window.draw(sprite);
      }

    window.draw(frame);
    window.display();
    }

    return 0;
}
