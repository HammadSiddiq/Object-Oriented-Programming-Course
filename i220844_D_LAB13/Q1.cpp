#include<iostream>
using namespace std;

class Shape
{
  protected:
    string type;
  
  public:
    /*Shape()
    {
      type = "";
    }
    
    Shape(string t)
    {
      type = t;
    }*/
  
    virtual void area() = 0;
    
    virtual void display()
    {
      cout << "Type: " << endl; 
    }
};

class Rectangle : public Shape
{
  private:
    float width;
    float height;
  
  public:
    Rectangle()
    {
      width = 0;
      height = 0;
    }
    
    Rectangle(float w, float h)
    {
      width = w;
      height = h;
    }
  
    void area()
    {
      cout << "Area of Rectangle is " << width * height << endl;
      
    }
    
    void display()
    {
      //Shape::display();
      type = "Rectangle";
      cout << "Type: " << type << endl;
      cout << "Width: " << width << endl;
      cout << "Height: " << height << endl;
    }
  
};

class Triangle : public Shape
{
  private:
    float base;
    float height;
  
  public:
    Triangle()
    {
      base = 0;
      height = 0;
    }
    
    Triangle(float b, float h)
    {
      base = b;
      height = h;
    }
  
    void area()
    {
      cout << "Area of Triangle is " << 0.5 * base * height << endl;
      
    }
    
    void display()
    {
      //Shape::display();
      type = "Triangle";
      cout << "Type: " << type << endl;
      cout << "Base: " << base << endl;
      cout << "Height: " << height << endl;
    }
};

class Circle : public Shape
{
  private:
    float radius;
  
  public:
    Circle()
    {
      radius = 0;
    }
    
    Circle(float r)
    {
      radius = r;
    }
  
    void area()
    {
      cout << "Area of Circle is " << 3.142 * radius * radius << endl;
      
    }
    
    void display()
    {
      //Shape::display();
      type = "Circle";
      cout << "Type: " << type << endl;
      cout << "Radius: " << radius << endl;
    }
};

int main()
{
  Shape* rectPtr = new Rectangle(3, 4);
  Shape* triPtr = new Triangle(2, 5);
  Shape* circPtr = new Circle(7);
  
  rectPtr -> display();
  rectPtr -> area();
  cout << endl;
  
  triPtr -> display();
  triPtr -> area();
  cout << endl;
  
  circPtr -> display();
  circPtr -> area();
  cout << endl;
  
}
