#include<iostream>
#include<iomanip>
using namespace std;

float Area(float, float, float);
float Area(float, float);
float Area(float);

int main()
{
  int c;
  double result;
  float radius;
  float height;
  float area;
  
  cout << "Welcome to area finding program." << endl;
  cout << "1. Cylinder" << endl;
  cout << "2. Cube" << endl;
  cout << "3. Sphere" << endl;
  cin >> c;
  
  switch(c)
  {
    case 1:
      cout << "Enter radius: ";
      cin >> radius;
    
      cout << "Enter height: ";
      cin >> height;
      
      result = Area(radius, height);
      
      cout << "The area of the cylinder is " << setprecision(2) << result << endl;
    break;
    
    case 2:
      cout << "Enter area: ";
      cin >> area;
      
      result = Area(area);
      
      cout << "The area of the cube is " << setprecision(3) << result << endl;
    break;
    
    case 3:
      cout << "Enter radius: ";
      cin >> radius;
      
      result = Area(radius);
      
      cout << "The area of the sphere is " << setprecision(4) << result << endl;
    break;
    
    default:
      cout << "Invalid input" << endl;
  }
}

float Area(float radius, float height, float pi = 3.142) // Cylinder
{
  double output;
  
  output = (2 * pi * radius * height) + (2 * pi * (radius * radius));
  
  return output;
  
}

float Area(float area) // Cube
{
  double output;
  
  output = 6 * (area * area);
  
  return output;
}

float Area(float radius, float pi = 3.142) // Sphere
{
  double output;
  
  output = 4 * pi * (radius * radius);
  
  return output;
}
