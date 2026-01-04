#include<iostream>
using namespace std;

class Page
{
  private:
    Line* lines;
    const int totalLines = 20;
    
  public:
    Page(); // Default Constructor
    Page(Line* l); // Parameterized Constructors
    Page(Page& copy); // Copy Constructor
    ~Page(); // Destructor 
    
    Page operator+=(Line& addLine);
    Page& operator=(Page& newPage);
    Line operator[](int lineNum);
};
