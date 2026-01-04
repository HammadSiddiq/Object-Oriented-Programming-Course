#include "Page.h"

// Default constructor
Page::Page() {
  numLines = 20;
  currLineIndex = 0;
  lines = new Line[numLines];
}

// Parameterized constructor
Page::Page(int numLines) {
  this->numLines = numLines;
  currLineIndex = 0;
  lines = new Line[numLines];
}

// Copy constructor
Page::Page(const Page& other) {
  numLines = other.numLines;
  currLineIndex = other.currLineIndex;
  lines = new Line[numLines];
  for (int i = 0; i < numLines; i++) {
    lines[i] = other.lines[i];
  }
}

// Destructor
Page::~Page() {
  delete[] lines;
}

// Overloaded assignment operator
Page& Page::operator=(const Page& other) {
  if (this != &other) {
    delete[] lines;
    numLines = other.numLines;
    currLineIndex = other.currLineIndex;
    lines = new Line[numLines];
    for (int i = 0; i < numLines; i++) {
      lines[i] = other.lines[i];
    }
  }
  return *this;
}

// Overloaded += operator with char array
Page& Page::operator+=(const char* text) {
  int len = strlen(text);
  int i = 0;
  while (i < len && currLineIndex < numLines) {
    int charsRemaining = Line::MAX_CHARS - lines[currLineIndex].getNumChars();
    if (charsRemaining == 0) {
      currLineIndex++;
    } else {
      int numCharsToWrite = std::min(charsRemaining, len - i);
      lines[currLineIndex] += std::string(text + i, numCharsToWrite);
      i += numCharsToWrite;
    }
  }
  return *this;
}

// Overloaded += operator with Line object
Page& Page::operator+=(const Line& line) {
  if (currLineIndex < numLines) {
    lines[currLineIndex++] += line;
  }
  return *this;
}

// Overloaded [] operator with non-const reference
Line& Page::operator[](int lineIndex) {
  return lines[lineIndex];
}

// Overloaded [] operator with const reference
const Line& Page::operator[](int lineIndex) const {
  return lines[lineIndex];
}

// Accessor method for numLines
int Page::getNumLines() const {
  return numLines;
}

// Accessor method for currLineIndex
int Page::getCurrLineIndex() const {
  return currLineIndex;
}

