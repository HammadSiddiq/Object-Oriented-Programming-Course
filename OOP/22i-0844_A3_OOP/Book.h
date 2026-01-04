#include<iostream>
using namespace std;

class Book
{
  private:
    Page* pages;
    int totalPages;
    
  public:
    Book(); // Default Constructor
    Book(Page* p); // Parameterized Constructors
    Book(Book& copy); // Copy Constructor
    ~Book(); // Destructor
    
    Book operator+=(Page& addPage);
    Page operator[](int pageNun);
    Book operator+(Book &addBook);
    friend ostream& operator<<(ostream& output, Book& book);
};



