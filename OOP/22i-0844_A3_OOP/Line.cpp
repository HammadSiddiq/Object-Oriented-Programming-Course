#include "Line.h"
#include<iostream>
using namespace std;

// Hammad Siddique
// 22I-0844
// Assignment 03

Line::Line()
    : m_content(""), m_isFull(false)
{}

Line::Line(const std::string& content)
    : m_content(content), m_isFull(content.length() >= 40)
{}

Line::Line(const Line& other)
    : m_content(other.m_content), m_isFull(other.m_isFull)
{}

Line::~Line() {}

Line& Line::operator=(const Line& other) {
    if (this != &other) {
        m_content = other.m_content;
        m_isFull = other.m_isFull;
    }
    return *this;
}

bool Line::isFull() const {
    return m_isFull;
}

void Line::addContent(const std::string& content) {
    if (!m_isFull) {
        int availableSpace = 40 - m_content.length();
        if (content.length() <= availableSpace) {
            m_content += content;
        }
        else {
            m_content += content.substr(0, availableSpace);
            m_isFull = true;
        }
    }
}

std::string Line::getContent() const {
    return m_content;
}


