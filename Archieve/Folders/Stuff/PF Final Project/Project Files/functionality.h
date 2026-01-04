/* PROGRAMMING FUNDAMENTAL'S PROJECT FOR FALL 2022 BS(CS)
 * You need to define the required function in the part instructed here below.
 * Avoid making any unnecessary changes, particularly the ones you don't understand.
 * The different pieces should be defined using an array - uncomment the following code once you are done creating the array.
 * TIP: Understand thoroughly before getting started with coding.
 * */
 
// Hammad Muhammad Siddique
// 22I-0844
// Final Project

//---Piece Starts to Fall When Game Starts---//
void fallingPiece(float& timer, float& delay, int& colorNum){
    if (timer>delay){
        for (int i=0;i<4;i++){
            point_2[i][0]=point_1[i][0];
            point_2[i][1]=point_1[i][1];
            point_1[i][1]+=1;                   //How much units downward
        }
        if (!anamoly()){
            int n=rand()%7;
            //--- Un-Comment this Part When You Make BLOCKS array---//
            
                for (int i=0;i<4;i++){
                    point_1[i][0] = BLOCKS[n][i] % 2;
                    point_1[i][1] = BLOCKS[n][i] / 2;
                }
            
        }
        timer = 0;
        delay = 0.3;
    }
}

/////////////////////////////////////////////
///*** START CODING YOUR FUNTIONS HERE ***///

void CompleteLines(int& score)
{
  int l = M - 1;
    for (int i = M-  1; i > 0; i--)
    {
      int count = 0;
      for (int j = 0; j < N; j++)
      {
        if (gameGrid[i][j])
        {
          count++;
        } 
        gameGrid[l][j] = gameGrid[i][j];
        score += 10;
      }
      
      if (count < N)
      {
        l--;
      } 
    }
}

void Move(int& delta_x)
{
  for (int i = 0; i < 4; i++)
  {
    point_2[i][0] = point_1[i][0];
    point_1[i][0] = point_1[i][0] + delta_x;
  }
  
  if (!anamoly)
  {
    for (int i = 0; i < 4; i++)
    {
      point_1[i][0] = point_2[i][0];
    }
  }
  
  delta_x = 0;
}

void Rotate(bool& rotate)
{
  if (rotate == true)
  {
    for (int i = 0; i < 4; i++)
    {
      int xPos = point_1[i][1] - point_1[1][1];
      int yPos = point_1[i][0] - point_1[1][0];
      point_1[i][0] = point_1[1][0] - xPos;
      point_1[i][1] = point_1[1][1] + yPos;
    }
    
    rotate = false;
  }
}

void DisplayScore()
{
   int score = 0;
    
   sf::Font scorefont;
   scorefont.loadFromFile("scorefont.otf");
    
   std::ostringstream yourScore;
   yourScore << "Score: " << score;
    
   sf::Text lblScore;
   lblScore.setCharacterSize(21);
   lblScore.setPosition({235, 130});
   lblScore.setFont(scorefont);
   lblScore.setString(yourScore.str());
}

void MainMenu(int width, int height);
{
  /*#define Max_main_menu 4
  int MainMenuSelected;
  Font font;
  Text MainMenu(Max_main_menu);*/
  
  //CODING THE PLAY BUTTON
  mainMenu[0].setFont(font);
  mainMenu[0].setFillColor(Color::White);
  mainMenu[0].setString("Play");
  mainMeun[0].setCharacterSize(70);
  mainMenu[0].setPosition(400, 200);
  
  //CODING THE HELP BUTTON
  mainMenu[1].setFont(font);
  mainMenu[1].setFillColor(Color::White);
  mainMenu[1].setString("Help");
  mainMeun[1].setCharacterSize(70);
  mainMenu[1].setPosition(400, 300);
  
  //CODING THE EXIT BUTTON
  mainMenu[2].setFont(font);
  mainMenu[2].setFillColor(Color::White);
  mainMenu[2].setString("Exit");
  mainMeun[2].setCharacterSize(70);
  mainMenu[2].setPosition(400, 400);
  
  MainMenuSelected = -1;
}

void draw(RenderWindow& window)
{
  for (int i = 0; i < Max_main_menu; i++)
  {
    window.draw(mainMenu[i]);
  }
}

void MoveUp()
{
  if (MainMenuSelected - 1 >= 0)
  {
    mainMenu[MainMenuSelected].setFillColor(Color::White);
    
    MainMenuSelected--;
    if (MainMenuSelected == -1)
    {
      MainMenuSelected = 2;
    }
    mainMenu[MainMenuSelected].setFillColor(Color::Blue);
  }
}

void MoveDown()
{
  if (MainMenuSelected + 1 <= Max_main_menu)
  {
    mainMenu[MainMenuSelected].setFillColor(Color::White);
    MainMenuSelected++;
    if (MainMenuSelected == 4)
    {
      MainMenuSelected = 0;
    }
    mainMenu[MainMenuSelected].setFillColor(Color::Blue);
  }
}

/*void PlayMusic()
{
  music.openFromFile("FallingBlock.mp3");

  if (!music.openFromFile("FallingBlock.mp3")) // if the file does not open correctly
  {
    std::cout << "ERROR!" << std::endl; // display an error message
  }
  
  music.play(); // playing the music
}*/


///*** YOUR FUNCTIONS END HERE ***///
/////////////////////////////////////
