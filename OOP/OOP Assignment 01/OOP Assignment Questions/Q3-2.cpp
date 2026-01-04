#include<iostream>
using namespace std;

int findVowels(char* str);

int main()
{
  int size = 100;
  int vowelCount;
  
  char* str = new char[size];
  
  cout << "Enter string: ";
  cin.getline(str, size);
  
  vowelCount = findVowels(str);
  cout << "The number of vowels in the string are " << vowelCount << endl;
}

int findVowels(char* str)
{
  int vowelCount;
  
  if (*str == '\0')
  {
      return 0;
  }

  vowelCount = findVowels(str + 1);
  
  if (*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' || *str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U')
  {
    vowelCount++;
  }
  return vowelCount;
}
