#include<iostream>
#include"Book.h"
using namespace std;

Book::Book()
{
  pages = new Page[1];
}

Book::Book(Page* p)
{
  
}

Book::Book(Book& copy)
{
  
}

Book::~Book()
{
  delete[] pages;
}
