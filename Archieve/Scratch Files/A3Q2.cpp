#include<iostream>
#include"BigInt.h"
#include<cmath>
#include<string>
using namespace std;

BigInt::BigInt(int val)
{
    digits = new int[1];
    digits[0] = abs(val);
    numberOfDigits = 1;
    isPositive = (val >= 0);
}

/*BigInt::BigInt(const string& text)
{
    int i = 0;
    if (text[0] == '-')
    {
        isPositive = false;
        i++;
    }
    else
    {
        isPositive = true;
    }
    while (text[i] == '0')
    {
        i++; // ignore leading zeros
    }
    int len = 0;
    while (text[i + len] >= '0' && text[i + len] <= '9')
    {
        len++; // count number of digits
    }
    numberOfDigits = len;
    digits = new int[numberOfDigits];
    for (int j = 0; j < numberOfDigits; j++)
    {
        digits[j] = text[i + j] - '0'; // store digits
    }
}*/

BigInt::BigInt(const string& text) {
    // Determine if the number is positive or negative
    isPositive = (text[0] != '-');

    // Determine the number of digits
    numberOfDigits = (isPositive ? text.length() : text.length() - 1);

    // Allocate memory to store the digits
    digits = new int[numberOfDigits];

    // Initialize the digits array with the digits from the string
    int startIndex = (isPositive ? 0 : 1);
    for (int i = startIndex; i < text.length(); i++) {
        digits[i - startIndex] = text[i] - '0';
    }

    // Remove leading zeros
    while (numberOfDigits > 1 && digits[numberOfDigits - 1] == 0) {
        numberOfDigits--;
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

// Addition
BigInt BigInt::operator+(const BigInt& val) const
{
    if (isPositive && !val.isPositive) {
        return (*this - (val)); // was -val
    }
    if (!isPositive && val.isPositive) {
        return (val - (*this)); // was -*this
    }
    if (!isPositive && !val.isPositive) {
        return -((*this) + (val)); // was -val and was -*this
    }

    int carry = 0;
    int len = (numberOfDigits > val.numberOfDigits) ? numberOfDigits : val.numberOfDigits;
    int* result = new int[len+1];
    int i = numberOfDigits - 1;
    int j = val.numberOfDigits - 1;
    int k = len;

    while (i >= 0 || j >= 0) {
        int x = (i >= 0) ? digits[i--] : 0;
        int y = (j >= 0) ? val.digits[j--] : 0;
        int sum = x + y + carry;
        carry = sum / 10;
        result[k--] = sum % 10;
    }

    if (carry) {
        result[k--] = carry;
    }

    while (k >= 0) {
        result[k--] = 0;
    }

    BigInt res;
    
    res.numberOfDigits = len + 1;
    
    for (int i = 0; i < len + 1; i++)
    {
      res.digits[i] = result[i];
    }
     
    delete[] result; // might cause error
    return res;
}

BigInt BigInt::operator+(int val) const
{
  BigInt b(val);
  return *this + b;
}

// Subtraction
/*BigInt BigInt::operator-(const BigInt& val) const {
    // Get the number of digits in each BigInt
    int numDigits1 = numberOfDigits;
    int numDigits2 = val.numberOfDigits;

    // Allocate memory to store the result
    int* resultDigits = new int[numDigits1];

    // Initialize carry and index variables
    int carry = 0;
    int i = 0;

    // Loop through the digits of the two BigInts and subtract them
    while (i < numDigits1 || i < numDigits2) {
        int digit1 = (i < numDigits1) ? digits[i] : 0;
        int digit2 = (i < numDigits2) ? val.digits[i] : 0;

        int diff = digit1 - digit2 - carry;
        if (diff < 0) {
            diff += 10;
            carry = 1;
        } else {
            carry = 0;
        }

        resultDigits[i] = diff;
        i++;
    }

    // Remove leading zeros from the result
    while (i > 1 && resultDigits[i-1] == 0) {
        i--;
    }

    // Create a new BigInt using the result and return it
    BigInt result;
    
    for (int j = 0; j < i; j++)
    {
      result.digits[j] = resultDigits[j];
    }
    
    result.isPositive = isPositive;
    
    result.numberOfDigits = i;
    
    //BigInt result(resultDigits, i, isPositive); 
    delete[] resultDigits; // might contain an error.
    return result;
}

BigInt BigInt::operator-(int val) const
{
  BigInt b(val);
  return *this - b;
}
*/

BigInt BigInt::operator-(const BigInt& val) const {
    // Get the number of digits in each BigInt
    int numDigits1 = numberOfDigits;
    int numDigits2 = val.numberOfDigits;

    // Allocate memory to store the result
    int* resultDigits = new int[numDigits1];

    // Initialize carry and index variables
    int carry = 0;
    int i = 0;

    // Loop through the digits of the two BigInts and subtract them
    while (i < numDigits1 || i < numDigits2) {
        int digit1 = (i < numDigits1) ? digits[i] : 0;
        int digit2 = (i < numDigits2) ? val.digits[i] : 0;

        int diff = digit1 - digit2 - carry;
        if (diff < 0) {
            diff += 10;
            carry = 1;
        } else {
            carry = 0;
        }

        resultDigits[i] = diff;
        i++;
    }

    // Remove leading zeros from the result
    while (i > 1 && resultDigits[i-1] == 0) {
        i--;
    }

    // Create a new BigInt using the result and return it
    BigInt result;
    
    result.digits = resultDigits; 
    result.numberOfDigits = i;
    result.isPositive = isPositive;

    return result;
}

/*
BigInt BigInt::operator-(const BigInt& val) const {
    // Check if the two BigInts have different signs
    if (isPositive != val.isPositive) {
        return *this + (-val);
    }

    // Get the number of digits in each BigInt
    int numDigits1 = numberOfDigits;
    int numDigits2 = val.numberOfDigits;

    // Allocate memory to store the result
    int* resultDigits = new int[numDigits1];

    // Initialize borrow and index variables
    int borrow = 0;
    int i = 0;

    // Loop through the digits of the two BigInts and subtract them
    while (i < numDigits1 || i < numDigits2) {
        int digit1 = (i < numDigits1) ? digits[i] : 0;
        int digit2 = (i < numDigits2) ? val.digits[i] : 0;

        int diff = digit1 - digit2 - borrow;
        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }

        resultDigits[i] = diff;
        i++;
    }

    // Remove leading zeros from the result
    while (i > 1 && resultDigits[i-1] == 0) {
        i--;
    }

    // Create a new BigInt using the result and return it
    BigInt result;
    result.digits = resultDigits;
    result.isPositive = isPositive;
    result.numberOfDigits = i;

    return result;
}
*/

BigInt BigInt::operator-(int val) const
{
  BigInt b(val);
  BigInt result = *this - b;
  return result;
}



BigInt BigInt::operator*(const BigInt& val) const
{
    BigInt result;
    result.numberOfDigits = numberOfDigits + val.numberOfDigits;
    result.digits = new int[result.numberOfDigits];

    for (int i = 0; i < result.numberOfDigits; i++)
    {
        result.digits[i] = 0;
    }

    for (int i = 0; i < numberOfDigits; i++)
    {
        int carry = 0;
        for (int j = 0; j < val.numberOfDigits; j++)
        {
            int sum = digits[i] * val.digits[j] + carry + result.digits[i+j];
            result.digits[i+j] = sum % 10;
            carry = sum / 10;
        }
        if (carry > 0)
        {
            result.digits[i+val.numberOfDigits] += carry;
        }
    }

    result.isPositive = (isPositive == val.isPositive);
    while (result.numberOfDigits > 1 && result.digits[result.numberOfDigits - 1] == 0)
    {
        result.numberOfDigits--;
    }
    return result;
}



BigInt BigInt::operator+=(const BigInt& rhs) {
    *this = *this + rhs;
    return *this;
}

/*BigInt BigInt::operator-=(const BigInt& rhs) {
    *this = *this - rhs;
    return *this;
}*/

BigInt BigInt::operator-=(const BigInt& rhs)
{
    // Get the number of digits in each BigInt
    int numDigits1 = numberOfDigits;
    int numDigits2 = rhs.numberOfDigits;

    // Allocate memory to store the result
    int* resultDigits = new int[numDigits1];

    // Initialize carry and index variables
    int carry = 0;
    int i = 0;

    // Loop through the digits of the two BigInts and subtract them
    while (i < numDigits1 || i < numDigits2) {
        int digit1 = (i < numDigits1) ? digits[i] : 0;
        int digit2 = (i < numDigits2) ? rhs.digits[i] : 0;

        int diff = digit1 - digit2 - carry;
        if (diff < 0) {
            diff += 10;
            carry = 1;
        } else {
            carry = 0;
        }

        resultDigits[i] = diff;
        i++;
    }

    // Remove leading zeros from the result
    while (i > 1 && resultDigits[i-1] == 0) {
        i--;
    }

    // Free memory of current BigInt object
    delete[] digits;

    // Update current BigInt object with the result
    digits = resultDigits;
    numberOfDigits = i;
    isPositive = true;

    return *this;
}


BigInt BigInt::operator*=(const BigInt& rhs) {
    *this = *this * rhs;
    return *this;
}


BigInt& BigInt::operator++() { // Pre-increment Operator
    *this += 1;
    return *this;
}

bool BigInt::operator==(const BigInt& val) const
{
  if (this->numberOfDigits != val.numberOfDigits) {
    return false;
  }

  for (int i = 0; i < this->numberOfDigits; i++) {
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
  if (this->numberOfDigits < val.numberOfDigits) {
    return true;
  }

  if (this->numberOfDigits > val.numberOfDigits) {
    return false;
  }

  for (int i = this->numberOfDigits - 1; i >= 0; i--) {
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

BigInt BigInt::operator++(int) { // Post-increment Operator
    BigInt temp = *this;
    ++(*this);
    return temp;
}

BigInt& BigInt::operator--() { // Pre-decrement Operator
    *this -= 1;
    return *this;
}

BigInt BigInt::operator--(int) { // Post-decrement Operator
    BigInt temp = *this;
    --(*this);
    return temp;
}

BigInt::operator string()
{
    string result = "";
    if (!isPositive)
    {
        result = "-";
    }
    for (int i = numberOfDigits - 1; i >= 0; i--)
    {
        result += static_cast<char>(digits[i] + '0');
    }
    if (result == "-" || result == "")
    {
        result += '0';
    }
    return result;
}


BigInt::operator int()
{
    return numberOfDigits;
}


    
ostream& operator<<(ostream& output, BigInt& val)
{
    string out;
    
    for (int i = 0; i < val.numberOfDigits; i++)
    {
      out[i] = val.digits[i];
    }
    
    output << out;
    return output;
}

istream& operator>>(istream& input, BigInt& val) 
{
    string str;
    input >> str;
    val = BigInt(str); // using the string constructor
    return input;
}

