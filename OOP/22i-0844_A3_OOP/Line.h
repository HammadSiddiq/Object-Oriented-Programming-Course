#include<iostream>
using namespace std;

class Line
{
  private:
    char* text;
    const int length = 40;
    
  public:
    Line(); // Default Constructor
    Line(char* t); // Parameterized Constructors
    Line(Line& copy); // Copy Constructor
    ~Line(); // Destructor
    
    Line& operator=(Line& newLine);
};


