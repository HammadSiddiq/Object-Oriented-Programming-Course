#include "Book.h"
#include <iostream>
#include <cstring>

// Book Default Constructor
Book::Book()
{
    this->numPages = 0;
}

// Book Parameterized Constructor
Book::Book(int numPages)
{
    this->numPages = numPages;
    for (int i = 0; i < numPages; i++)
    {
        Page p;
        pages.push_back(p);
    }
}

// Book Copy Constructor
Book::Book(const Book &book)
{
    this->numPages = book.numPages;
    this->pages = book.pages;
}

// Book Destructor
Book::~Book()
{
}

// Overloading += operator
Book& Book::operator+=(const char* text)
{
    for (int i = 0; i < numPages; i++)
    {
        if (!pages[i].isFull())
        {
            pages[i] += text;
            return *this;
        }
    }
    std::cout << "Book is full." << std::endl;
    return *this;
}

// Overloading += operator to add a Line object
Book& Book::operator+=(const Line& line)
{
    for (int i = 0; i < numPages; i++)
    {
        if (!pages[i].isFull())
        {
            pages[i] += line;
            return *this;
        }
    }
    std::cout << "Book is full." << std::endl;
    return *this;
}

// Overloading += operator to add a Page object
Book& Book::operator+=(const Page& page)
{
    if (pages.size() < numPages)
    {
        pages.push_back(page);
        return *this;
    }
    std::cout << "Book is full." << std::endl;
    return *this;
}

// Overloading = operator to replace the content of a page
Page& Book::operator[](int index)
{
    if (index >= numPages)
    {
        std::cout << "Invalid page index." << std::endl;
        exit(1);
    }
    return pages[index];
}

// Overloading [] operator to access a specific line
Line& Book::operator[](std::pair<int,int> index)
{
    if (index.first >= numPages || index.second >= LINES_PER_PAGE)
    {
        std::cout << "Invalid page or line index." << std::endl;
        exit(1);
    }
    return pages[index.first][index.second];
}

// Overloading + operator to concatenate two books
Book Book::operator+(const Book& book) const
{
    Book result(numPages + book.numPages);
    for (int i = 0; i < numPages; i++)
    {
        result.pages[i] = pages[i];
    }
    for (int i = 0; i < book.numPages; i++)
    {
        result.pages[numPages + i] = book.pages[i];
    }
    return result;
}

// Overloading << operator to output the content of the book
std::ostream& operator<<(std::ostream& out, const Book& book)
{
    for (int i = 0; i < book.numPages; i++)
    {
        out << "Page " << i + 1 << ":" << std::endl;
        out << book.pages[i] << std::endl;
    }
    return out;
}

