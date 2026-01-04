#include<iostream>
#include"Line.h"
using namespace std;

Line::Line()
{
  text = new char[length];
}

Line::Line(char* t)
{
  text = new char[length];
  
  for (int i = 0; i < length; i++)
  {
    text[i] = t[i];
  }
}

Line::Line(Line& copy)
{
  for (int i = 0; i < length; i++)
  {
    text[i] = copy.text[i];
  }
}

Line::~Line()
{
  delete[] text;
}

Line& Line::operator=(Line& newLine)
{
  int i = 0;
  
  while (newLine.text[i] != '\0')
  {
    text[i] = newLine.text[i];
    i++;
  }
  
  for (int j = i; j < 40; j++)
  {
    text[i] = ' ';
  }
  
  return *this;
}

