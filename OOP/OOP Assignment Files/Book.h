#ifndef BOOK_H
#define BOOK_H

#include "Page.h"

class Book {
private:
    Page* pages;
    int numPages;
    int currentPage;
public:
    Book(int numPages, int numLinesPerPage);
    Book(const Book& other);
    Book& operator=(const Book& other);
    ~Book();

    void addPage();
    void addLine(Line line);
    void addText(const char* text);
    void operator+=(const char* text);
    void operator+=(const Line& line);

    Page& operator[](int index);
    const Page& operator[](int index) const;

    Book operator+(const Book& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Book& book);
};

#endif

