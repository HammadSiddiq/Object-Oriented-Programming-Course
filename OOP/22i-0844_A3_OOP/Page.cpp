#include "Page.h"
#include<iostream>
using namespace std;

// Hammad Siddique
// 22I-0844
// Assignment 03

// Default constructor
Page::Page() {
    pageNumber = 0;
    lineCount = 0;
}

// Parameterized constructor
Page::Page(int pageNum) {
    pageNumber = pageNum;
    lineCount = 0;
}

// Copy constructor
Page::Page(const Page& otherPage) {
    pageNumber = otherPage.pageNumber;
    lineCount = otherPage.lineCount;
    for (int i = 0; i < lineCount; i++) {
        lines[i] = otherPage.lines[i];
    }
}

// Overloaded [] operator to access a specific line in the page
Line& Page::operator[](int lineNum) {
    if (lineNum < lineCount) {
        return lines[lineNum];
    } else {
        // Create a new line if the requested line doesn't exist
        int newLineCount = lineNum + 1;
        if (newLineCount > MAX_LINES) {
            newLineCount = MAX_LINES;
        }
        for (int i = lineCount; i < newLineCount; i++) {
            lines[i] = Line();
        }
        lineCount = newLineCount;
        return lines[lineNum];
    }
}

// Overloaded += operator to add a line to the page
Page& Page::operator+=(const Line& newLine) {
    if (lineCount < MAX_LINES) {
        lines[lineCount] = newLine;
        lineCount++;
    }
    return *this;
}

// Overloaded += operator to add text to the page
Page& Page::operator+=(const char* newText) {
    int len = strlen(newText);
    int currentLine = lineCount - 1;
    while (len > 0) {
        // Check if the current line is full
        if (currentLine < 0 || lines[currentLine].getLength() == MAX_CHARS) {
            // Create a new line if the current line is full
            if (lineCount < MAX_LINES) {
                lines[lineCount] = Line();
                currentLine = lineCount;
                lineCount++;
            } else {
                break; // No more lines available
            }
        }
        // Add the text to the current line
        int charsToAdd = MAX_CHARS - lines[currentLine].getLength();
        if (charsToAdd > len) {
            charsToAdd = len;
        }
        lines[currentLine] += std::string(newText, charsToAdd);
        newText += charsToAdd;
        len -= charsToAdd;
        currentLine--;
    }
    return *this;
}

// Overloaded = operator to replace the content of the page
Page& Page::operator=(const Page& otherPage) {
    pageNumber = otherPage.pageNumber;
    lineCount = otherPage.lineCount;
    for (int i = 0; i < lineCount; i++) {
        lines[i] = otherPage.lines[i];
    }
    return *this;
}

// Getter method for pageNumber
int Page::getPageNumber() const {
    return pageNumber;
}

// Overloaded << operator to output the content of the page
std::ostream& operator<<(std::ostream& os, const Page& page) {
    os << "Page " << page.pageNumber << std::endl;
    for (int i = 0; i < page.lineCount; i++) {
        os << page.lines[i] << std::endl;
    }
    return os;
}

