#include<iostream>
using namespace std;

void PrintPattern1(int start, int end);

int main() 
{
  int start;
  int end;
  
  cout << "Enter start: ";
  cin >> start;
  
  cout << "Enter end: ";
  cin >> end;

  PrintPattern1(start, end);
}

void PrintPattern1(int start, int end)
{ 
  if (start == end / 2)
  {
    cout << "*\n";
    
  }
  else 
  {
    for (int i = 0; i < (end / 2) - start; i++)
    {
        cout << " ";
    }
    cout << "*\n";
        
    PrintPattern1(start + 1, end);
        
    for (int i = 0; i < (end / 2) - start; i++)
    {
      cout << " ";
    }
    cout << "*\n";
  }
}
