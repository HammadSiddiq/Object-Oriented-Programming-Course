#include "Book.h"
#include<iostream>
using namespace std;

// Hammad Siddique
// 22I-0844
// Assignment 03

// Default constructor
Book::Book() : pages(), num_pages(0) {}

// Parameterized constructor
Book::Book(int num_pages, int lines_per_page, int chars_per_line) : pages(), num_pages(num_pages) {
    for (int i = 0; i < num_pages; i++) {
        pages.push_back(Page(lines_per_page, chars_per_line));
    }
}

// Copy constructor
Book::Book(const Book& other) : pages(other.pages), num_pages(other.num_pages) {}

// Assignment operator
Book& Book::operator=(const Book& other) {
    if (this != &other) {
        pages = other.pages;
        num_pages = other.num_pages;
    }
    return *this;
}

// Access operator overload
Page& Book::operator[](int index) {
    return pages[index];
}

// Addition operator overload
Book Book::operator+(const Book& other) const {
    Book result(*this);
    result += other;
    return result;
}

// Addition assignment operator overload
Book& Book::operator+=(const Book& other) {
    for (int i = 0; i < other.num_pages; i++) {
        if (pages.size() < num_pages) {
            pages.push_back(other.pages[i]);
        } else {
            // if book is full, stop adding pages
            break;
        }
    }
    return *this;
}

// Stream insertion operator overload
std::ostream& operator<<(std::ostream& os, const Book& book) {
    for (int i = 0; i < book.num_pages; i++) {
        os << "Page " << i + 1 << ":\n";
        os << book.pages[i] << "\n";
    }
    return os;
}

