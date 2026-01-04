#include<iostream>
#include"BigInt.h"
#include<string>
using namespace std;

/*BigInt::BigInt()
{
  digits = nullptr;
  size = 0;
  sign = true;
  
}*/
  
  // Constructor with integer value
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
  
BigInt::BigInt(const string& text) {
    int textLength = text.length();
    sign = (text[0] == '-') ? -1 : 1;
    int start = (sign == -1) ? 1 : 0;
    int digitCount = (textLength - start);
    int groupCount = (digitCount + BASE_DIGITS - 1) / BASE_DIGITS;
    size = groupCount * GROUP_DIGITS;
    digits = new int[size];

    // Initialize digits to 0
    for (int i = 0; i < size; ++i) {
        digits[i] = 0;
    }

    // Process the digits in groups
    int groupIndex = 0;
    int digitIndex = textLength - 1;
    while (digitIndex >= start) {
        int value = 0;
        int weight = 1;
        for (int i = 0; i < BASE_DIGITS && digitIndex >= start; ++i) {
            value += weight * (text[digitIndex] - '0');
            weight *= 10;
            --digitIndex;
        }
        digits[groupIndex] = value;
        ++groupIndex;
    }

    // Remove leading zeros
    while (size > 1 && digits[size - 1] == 0) {
        --size;
    }
}


  
  // Copy constructor
BigInt::BigInt(const BigInt& copy)
{
    size = copy.size;
    sign = copy.sign;
    digits = new int[size];
    for(int i=0; i<size; i++)
      digits[i] = copy.digits[i];
}
  
// Binary Operators

BigInt BigInt::operator+(const BigInt& val) const {
    BigInt result;
    result.sign = false;
    int carry = 0;
    int n = std::max(digits, val.digits);
    result.digits = n;

    for (int i = 0; i < n; i++) {
        int digit = digits[i] + carry;
        if (i < val.digits) {
            digit += val.digits[i];
        }
        carry = digit / 10;
        digit %= 10;
        result.digits[i] = digit;
    }

    if (carry > 0) {
        result.digits++;
        result.digits[n] = carry;
    }

    return result;
}

BigInt BigInt::operator+(int val) const {
    BigInt b(val);
    return *this + b;
}

BigInt BigInt::operator-(const BigInt& val) const {
    BigInt result;
    int borrow = 0;
    int n = std::max(digits, val.digits);
    result.digits = n;

    if (val > *this) {
        result.negative = true;
    }

    for (int i = 0; i < n; i++) {
        int digit = digits[i] - borrow;
        if (i < val.digits) {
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

    while (result.digits > 1 && result.digits[result.digits - 1] == 0) {
        result.digits--;
    }

    return result;
}

BigInt BigInt::operator-(int val) const {
    BigInt b(val);
    return *this - b;
}

BigInt BigInt::operator*(const BigInt& val) const {
    BigInt result;
    result.negative = (negative != val.negative);
    result.digits = digits + val.digits;

    for (int i = 0; i < digits; i++) {
        int carry = 0;
        for (int j = 0; j < val.digits; j++) {
            int product = digits[i] * val.digits[j] + result.digits[i+j] + carry;
            carry = product / 10;
            result.digits[i+j] = product % 10;
        }
        if (carry > 0) {
            result.digits[i+val.digits] += carry;
        }
    }

    while (result.digits > 1 && result.digits[result.digits - 1] == 0) {
        result.digits--;
    }

    return result;
}

BigInt& BigInt::operator+=(const BigInt& rhs) {
    int carry = 0;
    for (int i = 0; i < size_ || i < rhs.size_ || carry != 0; i++) {
        int sum = carry;
        if (i < size_) sum += digits_[i];
        if (i < rhs.size_) sum += rhs.digits_[i];
        carry = sum / BASE;
        sum = sum % BASE;
        if (i < size_) digits_[i] = sum;
        else push_back(sum);
    }
    return *this;
}

BigInt& BigInt::operator-=(const BigInt& rhs) {
    if (*this < rhs) {
        throw std::runtime_error("Negative result");
    }
    int carry = 0;
    for (int i = 0; i < size_; i++) {
        int sub = digits_[i] - carry;
        if (i < rhs.size_) sub -= rhs.digits_[i];
        if (sub < 0) {
            sub += BASE;
            carry = 1;
        }
        else {
            carry = 0;
        }
        digits_[i] = sub;
    }
    trim();
    return *this;
}

BigInt& BigInt::operator*=(const BigInt& rhs) {
    BigInt res;
    res.reserve(size_ + rhs.size_);
    for (int i = 0; i < size_; i++) {
        int carry = 0;
        for (int j = 0; j < rhs.size_ || carry != 0; j++) {
            int mul = carry;
            if (j < rhs.size_) mul += digits_[i] * rhs.digits_[j];
            carry = mul / BASE;
            mul = mul % BASE;
            if (j < res.size_) res.digits_[i+j] += mul;
            else res.push_back(mul);
        }
    }
    *this = res;
    return *this;
}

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

// Conversion Operator - return value of the BigInt as string
BigInt::operator string() {
    stringstream ss;
    ss << *this;
    return ss.str();
}

// Conversion Operator - return the number of digits in big Integer
BigInt::operator int() {
    if (digits.size() == 1 && digits[0] == 0) {
        return 1;
    }
    return digits.size();
}

ostream& operator<<(ostream& output, const BigInt& val) {
    output << val.toString();
    return output;
}

istream& operator>>(istream& input, BigInt& val) {
    string str;
    input >> str;
    val = BigInt(str);
    return input;
}
  

  // Destructor
BigInt::~BigInt()
{
    delete[] digits;
}

int main() 
{
  
}
