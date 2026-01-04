#include<iostream>
using namespace std;

int addition(int, int);
int substraction(int, int);
int multiplication(int, int);
int absolute(int);

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment # 04
  
  char op;
  int result;
  int num1;
  int num2;
  
  cout << "---WELCOME TO THE CALCULATOR PRGORAM---" << endl;
  cout << "Please enter the operation you want to perform" << endl;
  cout << "Press + for additon" << endl;
  cout << "Press - for substraction" << endl;
  cout << "Press * for multiplication" << endl;
  cout << "Press ~ for absoute" << endl;
  cin >> op;
  
  
  switch(op)
  {
    case '+':
      cout << "Enter first number: ";
      cin >> num1;
      
      cout << "Enter second number: ";
      cin >> num2;
      
      result = addition(num1, num2);
      
      cout << "The sum of the two numbers is: " << result << endl;
      
    break;
    
    case '-':
      cout << "Enter first number: ";
      cin >> num1;
      
      cout << "Enter second number: ";
      cin >> num2;
      
      result = substraction(num1, num2);
      
      cout << "The difference between the two numbers is: " << result << endl;
    break;
    
    case '*':
      cout << "Enter first number: ";
      cin >> num1;
      
      cout << "Enter second number: ";
      cin >> num2;
      
      result = multiplication(num1, num2);
      
      cout << "The product of the two numbers is: " << result << endl;
    break;
    
    case '~':
      cout << "Enter the number: ";
      cin >> num1;
      
      result = absolute(num1);
      
      cout << "The absolute of the number is: " << result << endl;
    break;
    
    default:
      cout << "Invalid Operator!" << endl;
  }
}

int addition(int n1, int n2)
{
  int sum;
  
  if (n1 > 0 && n2 > 0)
  {
    for (int i = 0; i < n1; i++)
    {
      n2++;
    }
    sum = n2;
  }
  else if (n1 < 0 && n2 < 0)
  {
    for (int i = n1; i < 0; i++)
    {
      n2--;
    }
    sum = n2;
  }
  else if (n1 < 0 && n2 > 0)
  {
    for (int i = 0; i < n2; i++)
    {
      n1++;
    }
    sum = n1;
  }
  else if (n1 > 0 && n2 < 0)
  {
    for (int i = 0; i < n1; i++)
    {
      n2++;
    }
    sum = n2;
  }
  else if (n1 == 0 && n2 != 0)
  {
    sum = n2;
  }
  else if (n1 != 0 && n2 == 0)
  {
    sum = n1;
  }
  else
  {
    sum = 0;
  }
  return sum;
}

int substraction(int n1, int n2)
{
  int difference;
  
  if (n1 > 0 && n2 > 0)
  {

    for (int i = 0; i < n2; i++)
    {
      n1--;
    }
    difference = n1;
  }
  else if (n1 < 0 && n2 < 0)
  {
    for (int i = n2; i < 0; i++)
    {
      n1++;
    }
    difference = n1;
  }
  else if (n1 > 0 && n2 < 0)
  {
    for (int i = n2; i < 0; i++)
    {
      n1++;
    }
    difference = n1;
  }
  else if (n1 < 0 && n2 > 0)
  {
    for (int i = 0; i < n2; i++)
    {
      n1--;
    }
    difference = n1;
  }
  else if (n1 == 0 && n2 != 0)
  {
    difference = -1 * n2;
  }
  else if (n1 != 0 && n2 == 0)
  {
    difference = n1;
  }
  else
  {
    difference = 0;
  }
  
  return difference;
}

int multiplication(int n1, int n2)
{
  int product = 0;
  int answer = 0;
  
  if (n1 == 0 || n2 == 0)
  {
    product = 0;
  }
  else if (n1 > 0 && n2 > 0)
  {
    for (int i = 0; i < n1; i++)
    {
      for (int j = 0; j < n2; j++)
      {
        product++;
      }
    }
  }
  else if (n1 < 0 && n2 < 0)
  {
    for (int i = n1; i < 0; i++)
    {
      for (int j = n2; j < 0; j++)
      {
        product++;
      }
    }
  }
  else if (n1 > 0 && n2 < 0)
  {
    for (int i = 0; i < n1; i++)
    {
      for (int j = n2; j < 0; j++)
      {
        product++;
      }
    }
    
    for (int i = 0; i < product; i++)
    {
      answer--;
    }
    
    product = answer;
    
  }
  else if (n1 < 0 && n2 > 0)
  {
    for (int i = 0; i < n2; i++)
    {
      for (int j = n1; j < 0; j++)
      {
        product++;
      }
    }
    
    for (int i = 0; i < product; i++)
    {
      answer--;
    }
    
    product = answer;
  }
  
  return product;

}

int absolute(int n1)
{
  int asb = 0;
  
  if (n1 >= 0)
  {
    asb = n1;
  }
  else
  {
    for (int i = n1; i < 0; i++)
    {
      asb++;
    }
  }
  return asb;
}
