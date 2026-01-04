#ifndef LINE_H
#define LINE_H

#include <string>

class Line {
public:
    Line();
    Line(const std::string& content);
    Line(const Line& other);
    ~Line();

    Line& operator=(const Line& other);

    bool isFull() const;
    void addContent(const std::string& content);

    std::string getContent() const;

private:
    std::string m_content;
    bool m_isFull;
};

#endif /* LINE_H */


