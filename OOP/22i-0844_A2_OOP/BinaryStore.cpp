#include<iostream>
#include<iomanip>
#include"BinaryStore.h"
using namespace std;

BinaryStore::BinaryStore()
{
  length = 1;
  nextIndex = 0;
  addresses = new char[5 * length];
  bytes = new char[9 * length];
}

BinaryStore::BinaryStore(int len)
{
  length = len;
  nextIndex = 0;
  addresses = new char[5 * len];
  bytes = new char[9 * len];
}

void BinaryStore::add_Address(char* s)
{
  bool addressFound = false;
  int j = 0;
  
  for(int i = 0; i < nextIndex; i += 5)
  {
    while(addresses[i + j] != '\0' && s[j] != '\0')
    {
      if(addresses[i + j] != s[j])
      {
        break;
      }
      j++;
    }
    
    if(addresses[i + j] == '\0' && s[j] == '\0')
    {
      addressFound = true;
      break;
    }
  }
  
  j = 0;
  
  if(!addressFound)
  {
    while(s[j] != '\0')
    {
      addresses[nextIndex + j] = s[j];
      j++;
    }
    
    addresses[nextIndex + j] = '\0';
    
    for(int i = 0; i < 8; i++)
    {
      bytes[nextIndex * 9 + i] = '0';
    }
    
    bytes[nextIndex * 9 + 8] = '\0';  
    nextIndex += 5;
  }
}

void BinaryStore::set_Byte(char* address, char* value)
{
  int index = -1;
  int j = 0;
  
  for(int i = 0; i < nextIndex; i += 5)
  {
    while(addresses[i+j] != '\0' && address[j] != '\0')
    {
      if(addresses[i+j] != address[j])
      {
        break;
      }
    j++;
    }
    
    if(addresses[i+j] == '\0' && address[j] == '\0')
    {
      index = i;
      break;
    }
  }
  
  if(index != -1)
  {
    for(int i = 0; i < 8; i++)
    {
      bytes[index * 9 + i] = value[i];
    }
    
    bytes[index* 9 + 8] = '\0';
  }
  else
  {
    add_Address(address);
    set_Byte(address, value);
  }
}

char* BinaryStore::Get(char* address) 
{
  int index = -1;
  int j = 0;
  char* output = new char[9];
  
  for (int i = 0; i < nextIndex; i += 5)
  {
    while (addresses[i+j] != '\0' && address[j] != '\0')
    {
      if (addresses[i+j] != address[j])
      {
        break;
      }
      
      j++;
    }
    
    if (addresses[i + j] == '\0' && address[j] == '\0')
    {
      index = i;
      break;
    }
  }

  if (index != -1)
  {
    for (int i = 0; i < 8; i++)
    {
      output[i] = bytes[index * 9 + i];
    }
    output[8] = '\0';
    return output;
  }
  else // address not found
  {
    return nullptr;
  }
}

char* BinaryStore::ToString()
{
  int len = nextIndex * 9 + (nextIndex / 5) * 4 + 1;
  char* output = new char[len];
  int output_index = 0;
  
  for (int i = 0; i < nextIndex; i += 5)
  {
    for (int j = 0; j < 4; j++)
    {
      output[output_index] = addresses[i+j];
      output_index++;
    }
    
    output[output_index] = ':';
    output_index++;
    
    for (int j = 0; j < 8; j++)
    {
      output[output_index] = bytes[i*9 + j];
      output_index++;
    }
    
    output[output_index] = ',';
    output_index++;
  }
  
  output[output_index-1] = '\0';
  return output;
}

char* BinaryStore::Add(char* a, char* b) {

    int len_a = 0;
    while (*(a+len_a) != '\0') {
        len_a++;
    }
    
    int len_b = 0;
    while (*(b+len_b) != '\0') {
        len_b++;
    }
    

    int len_result = len_a > len_b ? len_a + 1 : len_b + 1;
    

    char* result = new char[len_result];
    result[len_result - 1] = '\0';
    
    int carry = 0;
    int i = len_a - 1;
    int j = len_b - 1;
    int k = len_result - 2;
    
    while (i >= 0 || j >= 0) {
        int sum = carry;
        if (i >= 0) {
            sum += *(a+i) - '0';
            i--;
        }
        if (j >= 0) {
            sum += *(b+j) - '0';
            j--;
        }
        carry = sum >> 1;
        result[k] = (sum & 1) + '0';
        k--;
    }
    if (carry == 1) {
        result[k] = '1';
    } else {
        k++;
    }
    
    int m = 0;
    while (m + k < len_result) {
        result[m] = result[m + k];
        m++;
    }
    result[m] = '\0';
    
    return result;
}


bool BinaryStore::comp_EQUAL(char* a, char* b)
{
  for (int i = 0; i < 8; i++)
  {
    if (a[i] != b[i])
    {
      return false;
    }
  }
  
  return true;
}

char* BinaryStore::comp_AND(char* a, char* b)
{
  char* output = new char[9];
  for (int i = 0; i < 8; i++)
  {
    if (a[i] == '1' && b[i] == '1')
    {
      output[i] = '1';
    }
    else
    {
      output[i] = '0';
    }
  }
  output[8] = '\0';
  return output;
}

char* BinaryStore::comp_OR(char* a, char* b)
{
  char* output = new char[9];
  for (int i = 0; i < 8; i++)
  {
    if (a[i] == '1' || b[i] == '1')
    {
      output[i] = '1';
    }
    else
    {
      output[i] = '0';
    }
  }
  output[8] = '\0';
  return output;
}

char* BinaryStore::comp_NOT(char* a)
{
  char* output = new char[9];
  for (int i = 0; i < 8; i++)
  {
    if (a[i] == '1')
    {
      output[i] = '0';
    }
    else
    {
      output[i] = '1';
    }
  }
  output[8] = '\0';
  return output;
}

BinaryStore::~BinaryStore()
{
  delete[] addresses;
  delete[] bytes;
}
