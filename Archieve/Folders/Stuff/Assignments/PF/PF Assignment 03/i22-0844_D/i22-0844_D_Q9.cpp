#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 03
  
  // PATTERN 1
  
  /*int n;
  cout << "Enter the number: ";
  cin >> n;
  for(int i = 0; i < n; i++)
  {
    for(int j = 0; j < (n - i - 1); j++)
    {
      cout<<" ";
    }
    for(int k = 0; k < (2 * i + 1); k++)
    {
      if(k == 0 || k == (2 * i))
      {
        for(int j = 0; j < (n - i - 1); j++)
        {
          cout << " ";
        }
      }
      else
      {
        cout << "*";
      }
    }
    cout << endl;
  }
  
  // PATTERN 2
  
  int pNumber;
  cout << "Enter the number: ";
  cin >> pNumber;
  
  for (int i = 1; i <= pNumber; i++)
  {
    for (int j = 1; j <= i - (pNumber / 2); j++)
    {
      cout << '*';
    }
    cout << endl;
  }
  
  for (int i = pNumber - 1; i >= 1; i--)
  {
    for (int j = 1; j <= i - (pNumber / 2); j++)
    {
      cout << '*';
      
    }
    cout << endl;
  }
  
  
    
  // PATTERN 3
  
  int height;
  int number;
  
  cout << "Enter height of pyramid: ";
  cin >> height;
  
  cout << "Enter number of pyramids: ";
  cin >> number;
  
  for (int i = 1; i <= height; i++)
  {
    for (int j = 1; j < height; j += 2)
    {
      cout << '*';
    }
    
    cout << endl;
  }*/
  
  int height;
  int number;
  
  cout << "Enter height of pyramid: ";
  cin >> height;
  
  cout << "Enter number of pyramids: ";
  cin >> number;
  
  int i;
  int j;
  int k = 9;
  int l = 5;
  for (int i = 0; i < 5; i++)
  {
    for (i = 0; i < 5; i++)
    {
      cout << setw(l);
      for (j = k; j < 10; j++)
      {
        cout << '*';
      }
      cout << endl;
      k = k - 2;
      l = l - 1;
    }
    cout << "";  
  }
  
  
  
  
  /*int i;
  int j;
  int k;
  int l;
  
  k = (height * 2) - 1;
  l = height;
  
  for (i = 0; i < height; i++)
  {
    cout << setw(l);
    for (j = k; j < k + 1; j++)
    {
      cout << '*';
    }
    cout << endl;
    k = k - 2;
    l = l - 1;
  }*/
  

  // PATTERN 4
}
