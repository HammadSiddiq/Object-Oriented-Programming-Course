#ifndef PAGE_H
#define PAGE_H

#include "Line.h"

class Page {
public:
    Page();
    Page(const Page& other);
    ~Page();

    Page& operator=(const Page& other);

    bool isFull() const;
    void addContent(const std::string& content);
    void addLine(const Line& line);

    Line& operator[](int index);

private:
    Line m_lines[20];
    int m_numLines;
};

#endif /* PAGE_H */


