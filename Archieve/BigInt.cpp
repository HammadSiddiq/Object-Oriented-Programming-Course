#include<iostream>
#include"BigInt.h"
#include<string>
using namespace std;

// CONSTRUCTORS

BigInt::BigInt(int val)
{
    if(val < 0)
    {
      sign = false;
      val = -val;
    }
    else
      sign = true;

    // Count the number of digits in the integer
    int temp = val;
    size = 0;
    while(temp > 0)
    {
      temp /= 10;
      size++;
    }
    
    // Allocate memory for digits and store each digit in the array
    digits = new int[size];
    for(int i=0; i<size; i++)
    {
      digits[i] = val % 10;
      val /= 10;
    }
}

BigInt::BigInt(const string& text)
{
  if (text[0] == '-')
  {
    sign = false;
  }
  else
  {
    sign = true;
  }
  
  size = 0;
  
  while(text[size] != '\0')
  {
    size++;
  }
  
  digits = new int[size];
  
  if (sign == false)
  {
    for (int i = 1; i < size; i++)
    {
      digits[i] = text[i];
    }
  }
  else
  {
    for (int i = 0; i < size; i++)
    {
      digits[i] = text[i];
    }
  } 
}

BigInt::BigInt(const BigInt& copy)
{
  size = copy.size;
  sign = copy.sign;
  digits = new int[size];
  
  for(int i = 0; i < size; i++)
  {
    digits[i] = copy.digits[i];
  }    
}

// GETTERS

bool BigInt::getSign()
{
  return sign; 
}

int BigInt::getSize()
{
  return size;
}

int* BigInt::getDigits()
{
  return digits;
}

// ARITHEMATIC OPERATORS

BigInt BigInt::operator+(const BigInt& val) const 
{
  int carry = 0;
  BigInt result;
  result.size = 0;
  int index;
  int resultSize = size + val.size;
  int i = resultSize;
  int totalDigits = 0;
  
  result.digits = new int[resultSize];
  
  for (int i = 0; i < resultSize; i++)
  {
    result.digits[i] = -1;
  }
  
  if (val.size > size)
  {
  
    while (i != 0) 
    {
      if ((val.digits[i] + digits[i]) < 10)
      {
        result.digits[i] = val.digits[i] + digits[i];
        i--;
      }
      else
      {
        carry = 1;
        result.digits[i] = (val.digits[i] + digits[i]) % 10;
        i--;
        
        if (digits[i] > 9)
        {
          val.digits[i] += carry;
        }
        
        else if (val.digits[i] > 9)
        {
          digits[i] += carry;
        }
      }
    }
  } 
  else if (val.size < size)
  {
    while (i != 0)
    {
      if ((val.digits[i] + digits[i]) < 10)
      {
        result.digits[i] = val.digits[i] + digits[i];
        i--;
      }
      else
      {
        carry = 1;
        result.digits[i] = (val.digits[i] + digits[i]) % 10;
        i--;
        
        if (digits[i] > 9)
        {
          val.digits[i] += carry;
        }
        
        else if (val.digits[i] > 9)
        {
          digits[i] += carry;
        }
      }
    }
  }
  
  else if (val.size == size)
  {
    while (i != 0)
    {
      if ((val.digits[i] + digits[i]) < 10)
      {
        result.digits[i] = val.digits[i] + digits[i];
        i--;
      }
      else
      {
        carry = 1;
        result.digits[i] = (val.digits[i] + digits[i]) % 10;
        i--;
        
        if (digits[i] > 9)
        {
          val.digits[i] += carry;
        }
        
        else if (val.digits[i] > 9)
        {
          digits[i] += carry;
        }
      }
    }
  }
   
  // Determining Sign of Result;  
  if (val.size > size)
  {
    result.sign = val.sign;
  }
  else if (val.size < size)
  {
    result.sign = sign;
  }
  else
  {
    result.sign = true;
  }
  
  for (int i = 0; i < resultSize; i++)
  {
    if (result.digits[i] != -1)
    {
      totalDigits++;
    }
  }
  
  BigInt returnInt;
  returnInt.size = totalDigits;
  returnInt.sign = result.sign;
  int j = 0;
  
  for (int i = 0; i < resultSize; i++)
  {
    if (result.digits[i] != -1)
    {
      returnInt.digits[j] = result.digits[i];
      j++;
    }
  }
  
  return returnInt; 
  
}

BigInt BigInt::operator+(int val) const
{
  BigInt b(val);
  return *this + b;
}

BigInt BigInt::operator-(const BigInt& val) const
{
  BigInt result;
  result.size = 0;
  int index;
  int resultSize = size + val.size;
  int i = resultSize;
  int totalDigits = 0;
  
  result.digits = new int[resultSize];
  
  for (int i = 0; i < resultSize; i++)
  {
    result.digits[i] = -1;
  }
  
  if (val.size > size)
  {
  
    while (i != 0)
    {
      if ((val.digits[i] - digits[i]) <= 0)
      {
        result.digits[i] = val.digits[i] + digits[i];
        i--;
      }
      else
      {
        val.digits[i - 1] -= 1;
        result.digits[i] = (10 + val.digits[i]) - digits[i];
        i--;
      }
    }
  } 
  else if (val.size <= size)
  {
    while (i != 0)
    {
      if ((val.digits[i] - digits[i]) <= 0)
      {
        result.digits[i] = val.digits[i] + digits[i];
        i--;
      }
      else
      {
        val.digits[i - 1] -= 1;
        result.digits[i] = (10 + val.digits[i]) - digits[i];
        i--;
      }
    }
  }
   
  // Determining Sign of Result;  
  if (val.size > size)
  {
    result.sign = val.sign;
  }
  else if (val.size < size)
  {
    result.sign = sign;
  }
  else
  {
    result.sign = true;
  }
  
  BigInt returnInt;
  returnInt.size = totalDigits;
  returnInt.sign = result.sign;
  int j = 0;
  
  for (int i = 0; i < resultSize; i++)
  {
    if (result.digits[i] != -1)
    {
      returnInt.digits[j] = result.digits[i];
      j++;
    }
  }
  
  return returnInt;
}

BigInt BigInt::operator-(int val) const
{
  BigInt b(val);
  return *this - b;
}

BigInt BigInt::operator*(const BigInt& val) const
{
  int carry = 0;
  BigInt result;
  result.size = 0;
  int index;
  int resultSize = size + val.size;
  int i = resultSize;
  int totalDigits = 0; 
  
  result.digits = new int[resultSize];
  
  for (int i = 0; i < resultSize; i++)
  {
    result.digits[i] = -1;
  }
  
  if (val.size > size)
  {
  
    while (i != 0)
    {
      if ((val.digits[i] * digits[i]) < 10)
      {
        result.digits[i] = val.digits[i] * digits[i];
        i--;
      }
      else
      {
        carry = 1;
        result.digits[i] = (val.digits[i] * digits[i]) % 10;
        i--;
        
        if (digits[i] > 9)
        {
          val.digits[i] += carry;
        }
        
        else if (val.digits[i] > 9)
        {
          digits[i] += carry;
        }
      }
    }
  } 
  else if (val.size < size)
  {
    while (i != 0)
    {
      if ((val.digits[i] * digits[i]) < 10)
      {
        result.digits[i] = val.digits[i] * digits[i];
        i--;
      }
      else
      {
        carry = 1;
        result.digits[i] = (val.digits[i] * digits[i]) % 10;
        i--;
        
        if (digits[i] > 9)
        {
          val.digits[i] += carry;
        }
        
        else if (val.digits[i] > 9)
        {
          digits[i] += carry;
        }
      }
    }
  }
  
  else if (val.size == size)
  {
    while (i != 0)
    {
      if ((val.digits[i] * digits[i]) < 10)
      {
        result.digits[i] = val.digits[i] * digits[i];
        i--;
      }
      else
      {
        carry = 1;
        result.digits[i] = (val.digits[i] * digits[i]) % 10;
        i--;
        
        if (digits[i] > 9)
        {
          val.digits[i] += carry;
        }
        
        else if (val.digits[i] > 9)
        {
          digits[i] += carry;
        }
      }
    }
  }
   
  // Determining Sign of Result;  
  if (val.sign == false && sign == false)
  {
    result.sign == true;
  }
  else if ((val.sign == true && sign == false) ||(val.sign == false && sign == true))
  {
    result.sign == false;
  }
  else if (sign == true && val.sign == true)
  {
    result.sign == true;
  }
  
  BigInt returnInt;
  returnInt.size = totalDigits;
  returnInt.sign = result.sign;
  int j = 0;
  
  for (int i = 0; i < resultSize; i++)
  {
    if (result.digits[i] != -1)
    {
      returnInt.digits[j] = result.digits[i];
      j++;
    }
  }
  
  return returnInt;
}

// COMPOUND ASSIGNMENT OPERATORS
  
BigInt BigInt::operator+=(const BigInt& rhs)
{

}

BigInt BigInt::operator-=(const BigInt& rhs)
{

}

BigInt BigInt::operator*=(const BigInt& rhs)
{

}



// LOGICAL OPERATORS
  
bool BigInt::operator==(const BigInt& val) const
{
  if (this->size != val.size) {
    return false;
  }

  for (int i = 0; i < this->size; i++) {
    if (this->digits[i] != val.digits[i]) {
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
  if (this->size < val.size) {
    return true;
  }

  if (this->size > val.size) {
    return false;
  }

  for (int i = this->size - 1; i >= 0; i--) {
    if (this->digits[i] < val.digits[i]) {
      return true;
    } else if (this->digits[i] > val.digits[i]) {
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
  
// Pre-increment Operator
BigInt& BigInt::operator++()
{

}

// Post-increment Operator
BigInt BigInt::operator++(int) 
{

}

// Pre-decrement Operator
BigInt& BigInt::operator--()
{

}

// Post-decrement Operator
BigInt BigInt::operator--(int) 
{
  
}


// CONVERSION OPERATORS

// Implementation of operator int()
BigInt::operator int()
{

}

// Implementation of operator string()
BigInt::operator string()
{

}

// DESTRUCTOR

BigInt::~BigInt()
{
    delete[] digits;
}

ostream& operator<<(ostream& output, BigInt& val)
{
    if (val.getSign() == false) // check if BigInt is negative
    {
        output << '-';
    }
    int i = val.getSize() - 1;
    while (i >= 0 && val.getDigits()[i] == 0) // skip leading zeros
    {
        i--;
    }
    if (i < 0) // if BigInt is zero, output 0
    {
        output << '0';
    }
    else
    {
        while (i >= 0) // iterate from the most significant digit
        {
            output << val.getDigits()[i];
            i--;
        }
    }
    return output;
}

istream& operator>>(istream& input, BigInt& val) {
    string str;
    input >> str;
    val = BigInt(str);
    return input;
}
