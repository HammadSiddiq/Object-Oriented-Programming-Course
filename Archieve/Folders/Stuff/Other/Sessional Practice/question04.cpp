#include<iostream>
using namespace std;

int main()
{
  int N, M, temp;
  
  cout << "Enter first number N: ";
  cin >> N;
  
  cout << "Enter second number M: ";
  cin >> M;
  
  temp = N;
  N = M;
  M = temp;
  
  cout << "N = " << N << endl;
  cout << "M = " << M << endl;
}
