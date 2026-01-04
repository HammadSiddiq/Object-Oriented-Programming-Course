#include <iostream>
using namespace std;

void printHollowDiamond(int n);
void printHollowDiamond(int total, int stars, int spaces);
void printDiamond(int stars, int spaces, int total);
void printLowerHalf(int stars, int spaces, int total);

int main()
{
  int n;
  printHollowDiamond(n);
}

void printDiamond(int stars, int spaces, int total)
{

  if (stars % 2 == 0)
  {
    for (int i = 0; i < stars; i += 2)
    {
      cout << '*';
    }
  
    for (int i = 0; i < spaces; i += 2)
    {
      cout << ' ';
    }
  
    for (int i = 0; i < stars; i += 2)
    {
      cout << '*';
    }
  }
  
  if (stars == 1)
  {
    printLowerHalf(stars, spaces, total);
  }
}

void printHollowDiamond(int total, int stars, int spaces)
{

  if (total == total / 2)
  {
    return;
  }
  else
  {
    printDiamond(stars, spaces, total);
    
    if (stars % 2 == 0)
    {
      cout << endl;
    }
    
    printHollowDiamond(total - 1, stars - 1, spaces + 2);
    
  }
  
}

void printLowerHalf(int stars, int spaces, int total)
{
  int spaceHolder = spaces - 2;
  
  while (stars != (spaces + total + 1) / 2)
  {
    if (stars % 2 != 0)
    {
      for (int i = 0; i < stars; i += 2)
      {
        cout << '*';
      }
  
      for (int i = spaceHolder; i > 0; i -= 2)
      {
        cout << ' ';
      }
  
      for (int i = 0; i < stars; i += 2)
      {
        cout << '*';
      }
      cout << endl;
    }
    
    stars++;
    spaceHolder -= 2;
  }
  
  return;
}

void printHollowDiamond(int n)
{
  int total;
  int stars;
  int spaces;
  
  cout << "Enter the number: ";
  cin >> total;
  
  total = total * 2;
  
  stars = total;
  spaces = 0;
  
  printHollowDiamond(total, stars, spaces);
}
