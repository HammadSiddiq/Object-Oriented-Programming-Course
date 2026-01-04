#include<iostream>
using namespace std;

int main()
{
  char s =  '*';
  char g = ' ';

  cout << s << s << s << s << s << s << s << s << s << s << s << endl;
  cout << s << s << s << s << s << g << s << s << s << s << s << endl;
  cout << s << s << s << s << g << g << g << s << s << s << s << endl;
  cout << s << s << s << g << g << g << g << g << s << s << s << endl;
  cout << s << s << g << g << g << g << g << g << g << s << s << endl;
  cout << s << g << g << g << g << g << g << g << g << g << s << endl;
}
