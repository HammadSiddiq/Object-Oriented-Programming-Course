#include<iostream>
#include<cmath>
using namespace std;


struct Coordinates
{
  int x;
  int y;
  
  float calculateDistance(Coordinates &d2)
  {
    float distance;
    distance = sqrt(pow((d2.x - x), 2) + pow((d2.y - y), 2));
    return distance;
  }
};

int main()
{
  float result;
  Coordinates c1;
  Coordinates c2;
  
  cout << "Enter x for coordinate 1: ";
  cin >> c1.x;
  
  cout << "Enter y for coordinate 1: ";
  cin >> c1.y;
  
  cout << "Enter x for coordinate 2: ";
  cin >> c2.x;
  
  cout << "Enter y for coordinate 2: ";
  cin >> c2.y;
  
  result = c1.calculateDistance(c2);
  
  cout << "The distance is: " << result << endl;
  
}


