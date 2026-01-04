#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 01
  
  char ch;
  
  //prompting the user and taking input
  cout << "Enter an uppercase character: ";
  cin >> ch;
  
  // coverting from uppercase to lowercase
  ch += 32;
  
  // displaying the lowercase character
  cout << "The character in lowercase is: " << ch << endl;
}
