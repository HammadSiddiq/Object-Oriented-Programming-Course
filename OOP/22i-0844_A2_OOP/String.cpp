#include<iostream>
#include"String.h"
using namespace std;

String::String()
{
  data = nullptr;
  size = 0;
}

String::String(char* str)
{
  int length = 0;
  while (str[length] != '\0') length++;
  data = new char[length + 1];
  
  for (int i = 0; i < length; i++)
  {
    data[i] = str[i];
  }
  
  data[length] = '\0';
  size = length;
}

String::String(const String &str)
{
  int length = str.size;
  data = new char[length + 1];
    
  for (int i = 0; i < length; i++)
  {
    data[i] = str.data[i];
  }
  
  data[length] = '\0';
  size = length;
}

String::String(int x)
{
  data = new char[x + 1];
  
  for (int i = 0; i < x; i++)
  {
    data[i] = ' ';
  }
  
  data[x] = '\0';
  size = x;
}

String::~String()
{
  delete[] data;
}

char* String::getdata()
{
  return data;
}

char String::getChar(int i)
{
  if (i >= 0 && i < size)
  {
    return data[i];
  }
  
  return '\0';
}

int String::length()
{
  int len = 0;
  
  while (data[len] != '\0')
  {
    len++;
  }
  
  return len;
}

bool String::isEmpty()
{
  char* temp = new char[1];
  
  temp[0] = ' ';
  
  for (int i = 0; i < size - 1; i++)
  {
    temp[0] = data[i];
    if (temp[0] != ' ')
    {
      break;
    }
  }
  
  if (temp[0] == ' ')
  {
    return true;
  }
  else
  {
    return false;
  }
}

String String::append_string(const String &str)
{
  int length1 = size;
  int length2 = str.size;
  char* newData = new char[length1 + length2 + 1];
  
  for (int i = 0; i < length1; i++)
  {
    newData[i] = data[i];
  }
  
  for (int i = 0; i < length2; i++)
  {
    newData[length1 + i] = str.data[i];
  }
  
  newData[length1 + length2] = '\0';
  String result(newData);
  delete[] newData;
  return result;
}

String String::append_string(const char &str)
{
  int length = size;
  char* newData = new char[length + 2];
  
  for (int i = 0; i < length; i++)
  {
    newData[i] = data[i];
  }
  
  newData[length] = str;
  newData[length + 1] = '\0';
  String result(newData);
  delete[] newData;
  return result;
}

String String::append_string(char *&str)
{
  int length1 = size;
  int length2 = 0;
  
  while (str[length2] != '\0')
  {
    length2++;
  }
   
  char* newData = new char[length1 + length2 + 1];
  
  for (int i = 0; i < length1; i++)
  {
    newData[i] = data[i];
  }
  
  for (int i = 0; i < length2; i++)
  {
    newData[length1 + i] = str[i];
  }
  
  newData[length1 + length2] = '\0';
  String result(newData);
  delete[] newData;
  return result;
}

String String::append_string(std::string& str)
{
  int length1 = size, length2 = str.size();
  char* newData = new char[length1 + length2 + 1];
  
  for (int i = 0; i < length1; i++)
  {
    newData[i] = data[i];
  }
  
  for (int i = 0; i < length2; i++)
  {
    newData[length1 + i] = str[i];
  }
  
  newData[length1 + length2] = '\0';
  String result(newData);
  delete[] newData;
  return result;
}

String& String::assign_string(const String& other) {
    if (data) delete[] data;
    int length = 0;
    while (other.data[length] != '\0') {
        ++length;
    }
    data = new char[length + 1];
    for (int i = 0; i < length; ++i) {
        data[i] = other.data[i];
    }
    data[length] = '\0';
    return *this;
}

String& String::assign_string(char* other) {
    if (data) delete[] data;
    int length = 0;
    while (other[length] != '\0') {
        ++length;
    }
    data = new char[length + 1];
    for (int i = 0; i < length; ++i) {
        data[i] = other[i];
    }
    data[length] = '\0';
    return *this;
}

String& String::assign_string(const std::string& other) {
    if (data) delete[] data;
    int length = other.length();
    data = new char[length + 1];
    for (int i = 0; i < length; ++i) {
        data[i] = other[i];
    }
    data[length] = '\0';
    return *this;
}

String String::remove_string(const String &substr) {

    int substrLength = 0;
    while (substr.data[substrLength] != '\0') {
        substrLength++;
    }
    
    int originalLength = 0;
    while (data[originalLength] != '\0') {
        originalLength++;
    }
    
    String result; 
    int resultLength = 0;
    for (int i = 0; i < originalLength; i++) {
        bool foundMatch = true;
        
        if (data[i] == substr.data[0]) {

            for (int j = 1; j < substrLength; j++) {

                if (data[i+j] != substr.data[j]) {
                    foundMatch = false;
                    break;
                }
            }
        } else {

            foundMatch = false;
        }
        
        if (foundMatch) {
            i += substrLength - 1;
        } else {
            result.data[resultLength] = data[i];
            resultLength++;
        }
    }
    

    result.data[resultLength] = '\0';
    
    return result;
}



String String::remove_string(const char *&substr) {
    String newStr;
    int length = 0;
    while (substr[length] != '\0') {
        length++;
    }
    int start = index_at(substr);
    if (start != -1) {
        int end = start + length - 1;
        int i;
        for (i = 0; i < start; i++) {
            newStr.append_string(substr[i]);
        }
        for (i = end + 1; i < length; i++) {
            newStr.append_string(substr[i]);
        }
    }
    else {
        newStr = *this;
    }
    return newStr;
}

String String::remove_string(const char &ch) {
    int len = length();
    char* newdata = new char[len + 1];
    int i = 0;
    while (i < len) {
        if (data[i] != ch) {
            newdata[i] = data[i];
            i++;
        } else {
            break; // found match
        }
    }
    if (i == len) {
        newdata[i] = '\0';
    } else {
        int j = i+1;
        while (j < len) {
            newdata[i] = data[j];
            i++;
            j++;
        }
        newdata[i] = '\0';
    }
    String newstr(newdata);
    delete[] newdata;
    return newstr; 
}

String String::remove_string(const string &substr) {
    int length_sub = 0, length_data = 0;
    while (substr[length_sub] != '\0') length_sub++;
    while (data[length_data] != '\0') length_data++;
    char *temp = new char[length_data + 1];
    int i = 0, j = 0;
    while (i < length_data) {
        if (data[i] == substr[j]) {
            int k = i, l = j;
            while (data[k] == substr[l] && substr[l] != '\0') {
                k++;
                l++;
            }
            if (substr[l] == '\0') {
                i = k;
                j = 0;
            }
        }
        if (data[i] != '\0') {
            temp[j] = data[i];
            i++;
            j++;
        }
    }
    temp[j] = '\0';
    String new_str(temp);
    delete[] temp;
    return new_str;
}


bool String::isEqual(const String &str) const {
    if (size != str.size) {
        return false;
    }
    for (int i = 0; i < size; i++) {
        if (data[i] != str.data[i]) {
            return false;
        }
    }
    return true;
}

bool String::isEqual(char *str) const {
    int i = 0;
    while (data[i] != '\0' && str[i] != '\0') {
        if (data[i] != str[i]) {
            return false;
        }
        i++;
    }
    return (data[i] == '\0' && str[i] == '\0');
}

bool String::isEqual(const string &str) const {
    int i = 0;
    while (data[i] != '\0' && str[i] != '\0') {
        if (data[i] != str[i]) {
            return false;
        }
        i++;
    }
    return (data[i] == '\0' && str[i] == '\0');
}



int String::index_at(char ch) const {
    for (int i = 0; i < size; i++) {
        if (data[i] == ch) {
            return i;
        }
    }
    return -1;
}

int String::index_at(const String &substr) const {
    if (size < substr.size) {
        return -1;
    }
    for (int i = 0; i <= size - substr.size; i++) {
        bool found = true;
        for (int j = 0; j < substr.size; j++) {
            if (substr.data[i+j] != substr.data[j]) {
                found = false;
                break;
            }
        }
        if (found) {
            return i;
        }
    }
    return -1;
}

int String::index_at(char *substr) const {
    int substrSize = 0;
    while (substr[substrSize] != '\0') {
        substrSize++;
    }
    if (substrSize == 0 || size < substrSize) {
        return -1;
    }
    for (int i = 0; i <= size - substrSize; i++) {
        bool found = true;
        for (int j = 0; j < substrSize; j++) {
            if (substr[i+j] != substr[j]) {
                found = false;
                break;
            }
        }
        if (found) {
            return i;
        }
    }
    return -1;
}

int String::index_at(const string& substr) const {
    int sub_length = 0;
    while (substr[sub_length] != '\0') {
        ++sub_length;
    }

    int i = 0, j = 0;
    while (i < sub_length) {
        if (data[i] == substr[j]) {
            ++j;
            if (j == sub_length) {
                return i - sub_length + 1;
            }
        }
        else {
            i = i - j;
            j = 0;
        }
        ++i;
    }

    return -1;
}
