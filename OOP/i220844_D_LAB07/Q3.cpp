#include<iostream>
using namespace std;

class Point
{
  private:
    int x;
    int y;
    
  public:
    Point()
    {
      x = 0;
      y = 0;
    }
    
    Point(int a, int b)
    {
      x = a;
      y = b;
    }
    
    int getx()
    {
      return x;  
    }
    
    int gety()
    {
      return y;
    }
    
    int setx(int a)
    {
      x = a;
      return x;
    }
    
    int sety(int b)
    {
      y = b;
      return y;
    }
    
    void display()
    {
      cout << "x: " << x << endl;
      cout << "y: " << y << endl;
    }
    
};

class Line
{
  private:
    Point P1;
    Point P2;
  
  public:
    Line(Point &p1, Point &p2)
    {
      P1.setx(p1.getx());
      P1.sety(p1.gety());
      P2.setx(p2.getx());
      P2.sety(p2.gety());
    }
  
    Line(int x1, int y1, int x2, int y2)
    {
      P1.setx(x1);
      P1.sety(y1);
      P2.setx(x2);
      P2.sety(y2);
    }
  
    Point getP1()
    {
      Point returnPoint;
    
      returnPoint.setx(P1.getx());
      returnPoint.sety(P1.gety());
    
      return returnPoint;
    
    }
  
    Point getP2()
    {
      Point returnPoint;
    
      returnPoint.setx(P2.getx());
      returnPoint.sety(P2.gety());
    
      return returnPoint;
    }
  
    double getSlope()
    {
      double gradient;
    
      gradient = (double(P2.gety()) - double(P1.gety())) / double((P2.getx()) - double(P1.getx()));
    
      return gradient;
    }
  
    void displayLine()
    {
      cout << "P1 = " << "(" << P1.getx() << "," << " " << P1.gety() << ")" << " , " << "P2 = " << "(" << P2.getx() << "," << " " << P2.gety() << ")";
      cout << endl;
    }
};

int main()
{
  Point point1(1, 2);
  Point point2(5, 11);
  
  Line line1(point1, point2);
  Line line2(3, -4, -9, -7);
  
  double slope1;
  double slope2;
  
  line1.displayLine();
  slope1 = line1.getSlope();
  cout << "Slope: " << slope1 << endl;
  
  cout << endl;
  
  line2.displayLine();
  slope2 = line2.getSlope();
  cout << "Slope: " << slope2 << endl;
  
}
