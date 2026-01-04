#include <iostream>
using namespace std;

int main()
{
  int number;
  
  cout << "Enter a number: ";
  cin >> number;
  
  if (number & 3 == 3)
  {
    number = (number & 4);
    cout << number << endl;
  }
  else if (number & 7 == 7)
  {
    number = (number & 8);
    cout << number << endl;
  }
  else if (number & 15 == 15)
  {
    number = (number & 16);
    cout << number << endl;
  }
  else if (number & 31 == 31)
  {
    number = (number & 32);
    cout << number << endl;
  }
  else if (number & 63 == 63)
  {
    number = (number & 64);
    cout << number << endl;
  }
  else if (number & 127 == 127)
  {
    number = (number & 128);
    cout << number << endl;
  }
  else if (number & 255 == 255)
  {
    number = (number & 256);
    cout << number << endl;
  }
  else if (number & 511 == 511)
  {
    number = (number & 512);
    cout << number << endl;
  }
  else if (number & 1023 == 1023)
  {
    number = (number & 1024);
    cout << number << endl;
  }
  else if (number & 2047 == 2047)
  {
    number = (number & 2048);
    cout << number << endl;
  }
  else if (number & 4095 == 4095)
  {
    number = (number & 4096);
    cout << number << endl;
  }
  
  /*
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  else if (number & 7 == 7)
  {
    number = number ! 3;
  }
  */
}
