#include<iostream>
using namespace std;

bool isperfectNumber(int n);

int main()
{
  int number;
  bool perfectNumCheck;
  
  cout << "Enter a number: ";
  cin >> number;
  
   perfectNumCheck = isperfectNumber(number);
  
  if (perfectNumCheck) 
  {
    cout << number << " is a perfect number" << endl;
  }
   
  else
  {
    cout << number << " is not a perfect number" << endl;
  }
}

bool isperfectNumber(int n) 
{
  int sum = 1;
  for (int i = 2; i * i <= n; i++)
  {
    if (n % i == 0)
    {
      sum += i;
      if (i * i != n)
      {
        sum += n / i;
      }
    }
  }
  return n > 1 && sum == n;
}
