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
  
  for (int i = 0; i < size; i++)
  {
    digits[i] = text[i];
  } 
}

BigInt::BigInt(const BigInt& copy)
{
  size = copy.size;
    sign = copy.sign;
    digits = new int[size];
    for(int i=0; i<size; i++)
      digits[i] = copy.digits[i];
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
    BigInt result;
    result.sign = false;
    int carry = 0;
    int n = std::max(size, val.size);
    result.size = n;

    for (int i = 0; i < n; i++) {
        int digit = digits[i] + carry;
        if (i < val.size) {
            digit += val.digits[i];
        }
        carry = digit / 10;
        digit %= 10;
        result.digits[i] = digit;
    }

    if (carry > 0) {
        result.size++;
        result.digits[n] = carry;
    }

    return result;
}

BigInt BigInt::operator+(int val) const
{
    BigInt b(val);
    return *this + b;
}

BigInt BigInt::operator-(const BigInt& val) const
{
    BigInt result;
    int borrow = 0;
    int n = std::max(size, val.size);
    result.size = n;

    if (val > *this) {
        result.sign = true;
    }

    for (int i = 0; i < n; i++) {
        int digit = digits[i] - borrow;
        if (i < val.size) {
            digit -= val.digits[i];
        }
        if (digit < 0) {
            digit += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        result.digits[i] = digit;
    }

    while (result.size > 1 && result.digits[result.size - 1] == 0) {
        result.size--;
    }

    return result;
}

BigInt BigInt::operator-(int val) const
{
    BigInt b(val);
    return *this - b;
}

BigInt BigInt::operator*(const BigInt& val) const
{
    BigInt result;
    result.sign = (sign != val.sign);
    result.size = size + val.size;

    for (int i = 0; i < size; i++) {
        int carry = 0;
        for (int j = 0; j < val.size; j++) {
            int product = digits[i] * val.digits[j] + result.digits[i+j] + carry;
            carry = product / 10;
            result.digits[i+j] = product % 10;
        }
        if (carry > 0) {
            result.digits[i+val.size] += carry;
        }
    }

    while (result.size > 1 && result.digits[result.size - 1] == 0) {
        result.size--;
    }

    return result;
}

// COMPOUND ASSIGNMENT OPERATORS
  
BigInt BigInt::operator+=(const BigInt& rhs) {
    int carry = 0;
    for (int i = 0; i < size; i++) {
        int sum = digits[i] + rhs.digits[i] + carry;
        digits[i] = sum % 10;
        carry = sum / 10;
    }
    return *this;
}

BigInt BigInt::operator-=(const BigInt& rhs) {
    int borrow = 0;
    for (int i = 0; i < size; i++) {
        int diff = digits[i] - rhs.digits[i] - borrow;
        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        digits[i] = diff;
    }
    return *this;
}

BigInt BigInt::operator*=(const BigInt& rhs) {
    BigInt result;
    for (int i = 0; i < size; i++) {
        int carry = 0;
        for (int j = 0; j < size - i; j++) {
            int prod = digits[i] * rhs.digits[j] + carry + result.digits[i + j];
            result.digits[i + j] = prod % 10; 
            carry = prod / 10;
        }
    }
    *this = result;
    return *this;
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
BigInt& BigInt::operator++() {
    *this += 1;
    return *this;
}

// Post-increment Operator
BigInt BigInt::operator++(int) {
    BigInt temp(*this);
    *this += 1;
    return temp;
}

// Pre-decrement Operator
BigInt& BigInt::operator--() {
    *this -= 1;
    return *this;
}

// Post-decrement Operator
BigInt BigInt::operator--(int) {
    BigInt temp(*this);
    *this -= 1;
    return temp;
}


// CONVERSION OPERATORS

// Implementation of operator int()
BigInt::operator int() {
    int count = 0;
    for (int i = 0; i < size; i++) {
        count++;
    }
    return count;
}

// Implementation of operator string()
BigInt::operator std::string() {
    std::string str;
    if (!sign) {
        str += "-";
    }
    for (int i = size - 1; i >= 0; i--) {
        str += std::to_string(digits[i]);
    }
    return str;
}

// DESTRUCTOR

BigInt::~BigInt()
{
    delete[] digits;
}

// Overloaded stream insertion operator <<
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
