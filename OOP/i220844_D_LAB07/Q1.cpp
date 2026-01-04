#include<iostream>
using namespace std;

class Rectangle
{
  private:
    int length;
    int width;
    
  public:
    Rectangle()
    {
      length = 1;
      width = 1; 
    }
  
    Rectangle(int l, int w) 
    {
      length = l;
      width = w;
    }
  
    void setLength(int l)
    {
      length = l;
    }
  
    void setWidth(int w)
    {
      width = w;
    }
  
    int getLength()
    {
      return length;
    }
  
    int getWidth()
    {
      return width;
    }
  
    int calArea()
    {
      int rectangleArea;
    
      rectangleArea = length * width;
    
      return rectangleArea;
    }
  
    int calPerimeter()
    {
      int rectanglePerimeter;;
    
      rectanglePerimeter = (2 * length) + (2 * width);
    
      return rectanglePerimeter;
    }
};

int main()
{
  
  Rectangle rectangle1(2, 5);
  int area;
  int perimeter;
  
  area = rectangle1.calArea();
  perimeter = rectangle1.calPerimeter();
  
  cout << "Area: " << area << endl;
  cout << "Perimeter: " << perimeter << endl;
  cout << endl;
  
  rectangle1.setLength(14);
  rectangle1.setWidth(17);
  
  area = rectangle1.calArea();
  perimeter = rectangle1.calPerimeter();
  
  cout << "New Area: " << area << endl;
  cout << "New Perimeter: " << perimeter << endl;
  cout << endl;
}
