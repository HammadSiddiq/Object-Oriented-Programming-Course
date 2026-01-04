#ifndef BOOK_H
#define BOOK_H

#include "Page.h"

class Book {
private:
    Page* pages; // Array of pages
    int pageCount; // Total number of pages in book
    int currentPage; // Index of current page being written to
public:
    // Constructors and Destructor
    Book();
    Book(int numPages);
    Book(const Book& other);
    ~Book();

    // Overloaded operators
    Book& operator=(const Book& other);
    Book& operator+=(const char* text);
    Book& operator+=(const Line& line);
    Book& operator+=(const Page& page);
    Line& operator[](const int index);
    const Line& operator[](const int index) const;
    Book operator+(const Book& other) const;
    friend std::ostream& operator<<(std::ostream& os, const Book& book);

    // Other member functions
    int getPageCount() const;
    int getCurrentPageNumber() const;
    Page& getCurrentPage();
    void startNewPage();
};

#endif // BOOK_H




