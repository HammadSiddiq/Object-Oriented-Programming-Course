#include<iostream>
using namespace std;

double evaluatePolynomial();

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment # 04
  
  double output;
  output = evaluatePolynomial();
  
  if (output == 0)
  {
    cout << "Output: Error (power must be >= 0) and/or (x should not be equal to 0)" << endl;
  }
  else
  {
    cout << "Output: " << output << endl;
  }

}

double evaluatePolynomial()
{
  double x;
  int p;
  double coefficient;
  double product = 1;
  double sum = 0;
  double power;
  
  cout << "Enter the value of x: ";
  cin >> x;
  
  cout << "Enter the highest power p: ";
  cin >> p;
  
  power = p;
  if (x != 0)
  {
    if (p >= 0)
    {
      while (p >= 0)
      {
        cout << "Enter coefficient: ";
        cin >> coefficient;
        p--;
    
        for (int i = 0; i < power; i++)
        {
          product = product * x;
        }
        power--;
    
        sum = sum + (product * coefficient);
        product = 1;
      }
    }
    else
    {
      sum = 0;
    }
  }
  else
  {
    sum = x;
  }
 
  return sum;
}
