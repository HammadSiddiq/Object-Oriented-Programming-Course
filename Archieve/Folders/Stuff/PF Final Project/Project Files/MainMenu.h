#include<SFML/Graphics.hpp>
#include<iostream>

using namespace sf;
using namespace std;

// Hammad Muhammad Siddique
// 22I-0844
// Final Project

#define Max_main_menu 4
class MainMenu
{
  ~MainMenu();
  
  int MainMenuPressed() 
  {
    return MainMenuSelected;
  }
  
  int MainMenuSelected;
  Font font;
  Text mainMenu(Max_main_menu);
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
