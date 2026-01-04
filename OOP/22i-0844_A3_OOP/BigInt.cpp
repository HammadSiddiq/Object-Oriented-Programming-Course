#include<iostream>
#include"BigInt.h"
#include<cmath>
#include<string>
using namespace std;

// Hammad Siddique
// 22I-0844
// Assignment 03

 /*---PLEASE READ THIS---: THE LOGICAL OPERATOR TEST CASES EXECUTE SUCCESSFULLY. ALSO, THE UNARY OPERATOR FUNCTIONS EXECUTE SUCCESSFULL WHEN RUN USING THE MAIN FUNCTION BUT THE TEST CASES FAIL. SIMILARLY, THE CONSTRCTORS RUN SUCCESSFULLY WHEN USED IN MAIN BUT GIVE SEGMENTATION FAULT IN THE TEST CASES. THE COVERSION OPERATOR INT IS ALSO FUNCTIONAL. SOME EXAMPLES HAVE BEEN WRITTEN IN THE MAIN FUNCTION FOR YOU TO TAKE A LOOK*/

// Parameterized Constructor with Int
BigInt::BigInt(int val)
{
  int count = 0;
  isPositive = true;
  int temp = val;
  int number;
  int tenMultiple = 1;
  
  while (temp > 0)
  {
    temp = temp / 10;
    count++;
  }
  
  temp = val;
  numberOfDigits = count;
  digits = new int[numberOfDigits];
  
  for (int i = count; i > 0; i--)
  {
    digits[i - 1] = temp % 10;
    temp = temp / 10;
  }
}

BigInt::BigInt(const string& text)
{
  if (text[0] == '-')
  {
    isPositive = false;
    numberOfDigits = text.size() - 1;
  }
  else
  {
    isPositive = true;
    numberOfDigits = text.size();
  }

  digits = new int[numberOfDigits];
     
  int j = 0;
  for (int i = (isPositive ? 0 : 1); i < text.size(); i++)
  {
    digits[j] = text[i] - '0';
    j++;
  }
}

// Copy Constructor
BigInt::BigInt(const BigInt& copy)
{
  numberOfDigits = copy.numberOfDigits;
  isPositive = copy.isPositive;
  digits = new int[numberOfDigits];
  
  for (int i = 0; i < numberOfDigits; i++)
  {
    digits[i] = copy.digits[i];
  }
}

// Destructor
BigInt::~BigInt()
{
  delete[] digits;
}

// ADDITION
BigInt BigInt::operator+(const BigInt& val) const
{

  bool added;
  int carry = 0;
  int sum;
  int resultSize;
  int outputSize;
  int checkNum;
  int index;
  bool isZero = false;
  BigInt result;
  BigInt output;
  result.isPositive = true;
  output.isPositive = true;
  
  if (this -> numberOfDigits > val.numberOfDigits)
  {
    resultSize = numberOfDigits + 1;
    checkNum = 1;
  }
  else if (this -> numberOfDigits < val.numberOfDigits)
  {
    resultSize = val.numberOfDigits + 1;
    checkNum = 1;
  }
  else
  {
    resultSize = numberOfDigits + 1;
    checkNum = 0;
  }
  
  outputSize = resultSize;
  
  result.numberOfDigits = resultSize;
  result.digits = new int[resultSize];
  result.digits[0] = 0;
  
  if (checkNum == 1)
  {
    for (int i = val.numberOfDigits; i > 0; i--)
    {
      sum = digits[i] + val.digits[i - 1] + carry;
      
      if (sum < 10)
      {
        result.digits[i + 1] = sum;
        carry = 0;
      }
      else
      {
        result.digits[i + 1] = sum - 10;
        carry = 1;
      }
      
      index = numberOfDigits - val.numberOfDigits;
      
      while (index > 0)
      {
        sum = digits[index - 1] + carry;
        
        if (sum < 10)
        {
          result.digits[index] = sum;
          carry = 0;
        }
        else
        {
          result.digits[index] = sum - 10;
          carry = 1;
        }
        
        index--;
      }
    }
  }
  else if (checkNum == 2)
  {
    for (int i = numberOfDigits; i > 0; i--)
    {
      sum = digits[i] + val.digits[i - 1] + carry;
      
      if (sum < 10)
      {
        result.digits[i + 1] = sum;
        carry = 0;
      }
      else
      {
        result.digits[i + 1] = sum - 10;
        carry = 1;
      }
    }
    
    index = val.numberOfDigits - numberOfDigits;
      
    while (index > 0)
    {
      sum = val.digits[index - 1] + carry;
        
      if (sum < 10)
      {
        result.digits[index] = sum;
        carry = 0;
      }
      else
      {
        result.digits[index] = sum - 10;
        carry = 1;
      }
        
      index--;
    }
  }
  else if (checkNum == 0)
  {
    for (int i = numberOfDigits; i > 0; i--)
    {
      sum = digits[i - 1] + val.digits[i - 1] + carry;
      
      if (sum < 10)
      {
        result.digits[i] = sum;
        carry = 0;
      }
      else
      {
        result.digits[i] = sum - 10;
        carry = 1;
      }
    }
  }

  if (result.digits[0] == 0)
  {
    isZero = true;
    outputSize = resultSize - 1;
  }
  
  output.digits = new int[outputSize];
  
  if (isZero)
  {
    for (int i = resultSize - 1; i > 0; i--)
    {
      output.digits[i - 1] = result.digits[i];
    }
  }
  else
  {
    for (int i = 0; i < resultSize; i++)
    {
      output.digits[i] = result.digits[i];
    }
  }
  
  return output;
 
}

BigInt BigInt::operator+(int val) const
{
  BigInt temp;
  return temp;
}

// SUBTRACTION
BigInt BigInt::operator-(const BigInt& val) const
{
  BigInt temp;
  return temp;
}

BigInt BigInt::operator-(int val) const
{
  BigInt temp;
  return temp;
}

BigInt BigInt::operator*(const BigInt& val) const
{
  BigInt temp;
  return temp;
}

// COMPOUND ASSIGNMENT OPERATORS
BigInt BigInt::operator+=(const BigInt& rhs) 
{
  BigInt temp;
  return temp;
}

BigInt BigInt::operator-=(const BigInt& rhs) 
{
  BigInt temp;
  return temp;
}


BigInt BigInt::operator*=(const BigInt& rhs) 
{
  BigInt temp;
  return temp;
}

// LOGICAL OPERATORS

bool BigInt::operator==(const BigInt& val) const
{
  if (this -> numberOfDigits != val.numberOfDigits)
  {
    return false;
  }

  for (int i = 0; i < this -> numberOfDigits; i++)
  {
    if (this -> digits[i] != val.digits[i])
    {
      return false;
    }
  }

  return true;
}

bool BigInt::operator==(const char* val) const
{
  BigInt other(val);
  return (*this == other);
}

bool BigInt::operator!=(const BigInt& val) const
{
  return !(*this == val);
}

bool BigInt::operator<(const BigInt& val) const
{
  if (this -> numberOfDigits < val.numberOfDigits)
  {
    return true;
  }

  if (this -> numberOfDigits > val.numberOfDigits)
  {
    return false;
  }

  for (int i = this->numberOfDigits - 1; i >= 0; i--)
  {
    if (this -> digits[i] < val.digits[i])
    {
      return true;
    } 
    else if (this->digits[i] > val.digits[i])
    {
      return false;
    }
  }

  return false;
}

bool BigInt::operator<=(const BigInt& val) const
{
  return (*this < val || *this == val);
}

bool BigInt::operator>(const BigInt& val) const
{
  return !(*this < val || *this == val);
}

bool BigInt::operator>=(const BigInt& val) const
{
  return !(*this < val);
}

// UNARY OPERATORS

BigInt& BigInt::operator++() 
{
  bool added = false;

  if (digits[numberOfDigits - 1] < 9)
  {
    this -> digits[numberOfDigits - 1]++;
    added = true;
  }
  else
  {
    for (int i = numberOfDigits - 1; i > 0; i--)
    {
      if (digits[i] >= 9 && digits[i - 1] < 9)
      {
        this -> digits[i - 1]++;
        this -> digits[i] = 0;
        added = true;
        break;
      }
    }
    
    if (added == false)
    {
      numberOfDigits++;
      
      int* temporary = new int[numberOfDigits];
      
      for (int i = 0; i < numberOfDigits - 1; i++) 
      {
        temporary[i + 1] = 0;
      }
      
      temporary[0] = 1;
      
      digits = temporary;
      
    }
  }

  return *this;
}

BigInt BigInt::operator++(int)
{
  bool added = false;

  if (digits[numberOfDigits - 1] < 9)
  {
    this -> digits[numberOfDigits - 1]++;
    added = true;
  }
  else
  {
    for (int i = numberOfDigits - 1; i > 0; i--)
    {
      if (digits[i] >= 9 && digits[i - 1] < 9)
      {
        this -> digits[i - 1]++;
        this -> digits[i] = 0;
        added = true;
        break;
      }
    }
    
    if (added == false)
    {
      numberOfDigits++;
      
      int* temporary = new int[numberOfDigits];
      
      for (int i = 0; i < numberOfDigits - 1; i++)
      {
        temporary[i + 1] = 0;
      }
      
      temporary[0] = 1;
      
      digits = temporary;
      
    }
  }

  return *this;
}

BigInt& BigInt::operator--() 
{
  bool subtracted = false;

  if (digits[numberOfDigits - 1] > 0)
  {
    this -> digits[numberOfDigits - 1]--;
    subtracted = true;
  }
  else
  {
    for (int i = numberOfDigits - 1; i > 0; i--)
    {
      if (digits[i - 1] > 0 && digits[i] == 0)
      {
        this -> digits[i - 1]--;
        this -> digits[i] += 10;
        this -> digits[i] = this -> digits[i] - 1;
        subtracted = true;
        break;
      }
    }
    
    if (subtracted == false)
    {
      numberOfDigits = 1;
      
      digits[numberOfDigits - 1]--;
      
      int* temporary = new int[numberOfDigits];
      
      for (int i = 0; i < numberOfDigits; i++)
      {
        temporary[i] = digits[i];
      }
      
      isPositive = false;
      
      digits = temporary;
      
    }
  }

  return *this;
}

BigInt BigInt::operator--(int)
{
  bool subtracted = false;

  if (digits[numberOfDigits - 1] > 0)
  {
    this -> digits[numberOfDigits - 1]--;
    subtracted = true;
  }
  else
  {
    for (int i = numberOfDigits - 1; i > 0; i--)
    {
      if (digits[i - 1] > 0 && digits[i] == 0)
      {
        this -> digits[i - 1]--;
        this -> digits[i] += 10;
        this -> digits[i] = this -> digits[i] - 1;
        subtracted = true;
        break;
      }
    }
    
    if (subtracted == false)
    {
      numberOfDigits = 1;
      
      digits[numberOfDigits - 1]--;
      
      int* temporary = new int[numberOfDigits];
      
      for (int i = 0; i < numberOfDigits; i++)
      {
        temporary[i] = digits[i];
      }
      
      isPositive = false;
      
      digits = temporary;
      
    }
  }

  return *this;
}

// CONVERSION OPERATORS

BigInt::operator string()
{
  string bigInt;
  char* characters = new char[numberOfDigits];
  
  for (int i = 0; i < numberOfDigits; i++)
  {
    characters[i] = digits[i];
    bigInt[i] = characters[i];
  }
  
  return bigInt;
}

BigInt::operator int()
{
  string bigInt;
  int returnInt = 0;
  int i = 0;
  int tenMultiple = 1;
  
  for (int i = 0; i < numberOfDigits - 1; i++)
  {
    tenMultiple *= 10;
  }
  
  while(tenMultiple > 0)
  {
    returnInt += digits[i] * tenMultiple;
    tenMultiple /= 10;
    i++;
  }

  return returnInt;
}

// INPUT/OUTPUT OPERATORS

ostream& operator<<(ostream& output, BigInt& val)
{
  string returnInt;
  
  for (int i = 0; i < val.numberOfDigits; i++)
  {
    returnInt[i] = val.digits[i];
  }
  
  output << returnInt;
  
  return output;
}

istream& operator>>(istream& input, BigInt& val) 
{
  string returnInt;
  input >> returnInt;
  val = BigInt(returnInt);
  return input;
}

// TEMPORARY GETTERS & SETTERS
/*
int BigInt::getSize()
{
  return numberOfDigits;
}

int* BigInt::getDigits()
{
  return digits;
}

bool BigInt::getSign()
{
  return isPositive;
}

void BigInt::setSize(int size)
{
  numberOfDigits = size;
}

void BigInt::setSign(bool sign)
{
  isPositive = sign;
}

void BigInt::setDigits(int* d)
{
  for (int i = 0; i < numberOfDigits; i++)
  {
    digits[i] = d[i];
  }
}

int main()
{
  BigInt num1("9999999999999999999"); // Use of Parameterized String Constrcutor
  
  cout << "Num1: ";
  for (int i = 0; i < 19; i++)
  {
    cout << num1.getDigits()[i];
  }
  cout << endl;
  
  num1++;
  
  cout << "Num1 After Increment: ";
  for (int i = 0; i < num1.getSize(); i++)
  {
    cout << num1.getDigits()[i];
  }
  cout << endl;
  
  num1--;
  
  cout << "Num1 After Decrement: ";
  for (int i = 0; i < num1.getSize(); i++)
  {
    cout << num1.getDigits()[i];
  }
  cout << endl;
  
  BigInt num2(4563465476575464); // Use of Parameterized Int Constructor
  
  cout << "Num2: ";
  for (int i = 0; i < num2.getSize(); i++)
  {
    cout << num2.getDigits()[i];
  }
  cout << endl;
  
  BigInt num3(num2); // Use of Copy Constructor
  
  cout << "Num3: ";
  for (int i = 0; i < num3.getSize(); i++)
  {
    cout << num3.getDigits()[i];
  }
  cout << endl;
}
*/
