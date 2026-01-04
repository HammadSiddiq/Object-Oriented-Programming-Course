#include<iostream>
#include"Page.h"
using namespace std;

Page::Page()
{
  lines = new Line[totalLines];
}

Page::Page(Line* l)
{
  lines = new Line[totalLines];
  
  for (int i = 0; i < totalLines; i++)
  {
    lines[i] = l[i];
  }
}

Page::Page(Page& copy)
{
  for (int i = 0; i < totalLines; i++)
  {
    lines[i] = copy.lines[i];
  }
}

Page::~Page()
{
  delete[] lines;
}
