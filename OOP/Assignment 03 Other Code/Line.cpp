#include "Line.h"

Line::Line() : content("") {}

Line::Line(std::string text) : content(text) {}

Line::Line(const Line& line) : content(line.content) {}

Line::~Line() {}

Line& Line::operator=(const Line& line) {
    if (this != &line) {
        content = line.content;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& os, const Line& line) {
    os << line.content;
    return os;
}

std::istream& operator>>(std::istream& is, Line& line) {
    std::getline(is, line.content);
    return is;
}

Line Line::operator+(const std::string& text) {
    Line newLine(*this);
    newLine += text;
    return newLine;
}

Line& Line::operator+=(const std::string& text) {
    int freeSpace = 40 - content.size();
    if (freeSpace > 0) {
        int length = text.length() > freeSpace ? freeSpace : text.length();
        content += text.substr(0, length);
        if (content.length() == 40) {
            return *this;
        }
    }
    return *this;
}

Line Line::operator+(const Line& line) {
    Line newLine(*this);
    newLine += line;
    return newLine;
}

Line& Line::operator+=(const Line& line) {
    int freeSpace = 40 - content.size();
    if (freeSpace > 0) {
        int length = line.content.length() > freeSpace ? freeSpace : line.content.length();
        content += line.content.substr(0, length);
        if (content.length() == 40) {
            return *this;
        }
    }
    return *this;
}

bool Line::operator==(const Line& line) const {
    return content == line.content;
}

bool Line::operator!=(const Line& line) const {
    return !(*this == line);
}

std::string Line::getContent() const {
    return content;
}

void Line::setContent(std::string text) {
    content = text;
}

bool Line::isFull() const {
    return content.length() == 40;
}

