#include <iostream>
using namespace std;

int main() {
  char array[5][10] = { "Pakistan", "China", "Turkiye", "Korea", "Japan"};
  char* ptr = array[2];
  cout << ptr - 2 << endl;

}
