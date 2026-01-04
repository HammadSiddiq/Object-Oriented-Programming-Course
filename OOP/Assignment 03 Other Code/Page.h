#ifndef PAGE_H
#define PAGE_H

#include "Line.h"

class Page {
  private:
    Line* lines; // pointer to an array of Line objects
    int numLines; // number of lines in the page
    int currLineIndex; // index of the next available line to write to

  public:
    // Constructors and destructor
    Page();
    Page(int numLines);
    Page(const Page& other);
    ~Page();

    // Overloaded operators
    Page& operator=(const Page& other);
    Page& operator+=(const char* text);
    Page& operator+=(const Line& line);

    // Accessor methods
    Line& operator[](int lineIndex);
    const Line& operator[](int lineIndex) const;

    int getNumLines() const;
    int getCurrLineIndex() const;
};

#endif // PAGE_H



