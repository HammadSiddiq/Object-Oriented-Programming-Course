#include<iostream>
#include<iomanip>
using namespace std;

void ZooChain::add_Cage(char* name, int cageNumber)
{
  int nameSize = 0;
    
  while (name[nameSize] != '\0')
  {
    nameSize++;
  }

  ZooCage* newCage = new ZooCage;
  newCage-> name = new char[nameSize + 1];

  for (int i = 0; i < nameSize; i++)
  {
    newCage -> name[i] = name[i];
  }
  
  newCage -> name[nameSize] = '\0';

  newCage -> cageNumber = cageNumber;
  newCage -> link = NULL;

  if (start == NULL)
  {
    start = newCage; 
  }
    
  else
  {
    ZooCage* currentCage = start;
    
    while (currentCage -> link != NULL)
    {
      currentCage = currentCage -> link;
    }
    
    currentCage -> link = newCage;
  }
}

void ZooChain::print_Chain()
{
  if (ZooChain::start == NULL)
  {
    cout << "The Zoo Chain is empty" << endl;
  }
  else
  {
    ZooCage* currentCage = ZooChain::start; 
    
    while (currentCage != NULL)
    {
      cout << "Name: " << currentCage -> name << endl;
      cout << "Cage Number: " << currentCage -> cageNumber << endl;
      currentCage = currentCage -> link;
    }
  }
}

void ZooChain::delete_Chain(int cageNumber)
{
  if (start == NULL)
  {
    return;
  }
  
  if (start -> cageNumber == cageNumber)
  {
    ZooCage* temp = start;
    start = start -> link;
    delete[] temp -> name;
    delete temp;
    return;
  }
  
  ZooCage* previous = start;
  ZooCage* current = start -> link;
  
  while(current != NULL)
  {
    if (current -> cageNumber == cageNumber)
    {
      previous -> link = current -> link;
      delete[] current -> name;
      delete[] current;
      return;
    }
    previous = current;
    current = current -> link;
  } 
}
void ZooChain::Sort_Chain()
{
  int zooCount = 0;
  bool swapped;
  ZooCage* previous;
  ZooCage* next;

  if (start == NULL || start -> link == NULL)
  {
    return;
  }
  
  ZooCage* current = start;
  
  while(current != NULL)
  {
    zooCount++;
    current = current -> link;
  }
  
  do
  {
    swapped = false;
    current = start;
    previous = NULL;
    
    for (int i = 1; i < zooCount; i++)
    {
      if (current -> cageNumber > current -> link -> cageNumber)
      {
        next = current -> link;
        current -> link = next -> link;
        next -> link = current;
        
        if (previous != NULL)
        {
          previous -> link = next;
        }
        else
        {
          start = next;
        }
        previous = next;
        swapped = true;
      }
      else
      {
        previous = current;
        current = current -> link;
      }
    }
  }
  while (swapped == true);
}

void ZooChain::update_name_at_cageNumber(int cageNumber, char * name)
{

  ZooCage* current = start;
  int i = 0;
  int nameLength = 0;
  char* oldName;
    
  while (current != NULL)
  {
    if (current -> cageNumber == cageNumber) 
    {
      oldName = current -> name;
      
      while (oldName[nameLength] != '\0')
      {
        nameLength++;
      }
      delete[] oldName;

      current -> name = new char[nameLength + 1];
      
      while (name[i] != '\0')
      {
        current->name[i] = name[i];
        i++;
      }
      current->name[i] = '\0';
      return;
    }
    current = current->link; 
  }
}

void ZooChain::remove_Duplicate()
{
  ZooCage* current = start;
  ZooCage* temp;
  ZooCage* duplicate;
  
  while (current != NULL) 
  {
    temp = current;

    while (temp->link != NULL)
    {
      if (temp->link->cageNumber == current->cageNumber)
      {
        duplicate = temp -> link;
        temp->link = duplicate -> link;
        duplicate -> link = NULL;
        delete duplicate;
      }
      else 
      {
        temp = temp -> link;
      }
    }
    current = current -> link;
  }
}

ZooChain::~ZooChain()
{
  ZooCage* current = start;
  ZooCage* temp;
    
  while (current != NULL)
  {
    temp = current;
    current = current -> link;
        
    delete[] temp -> name;
    delete temp;
  }
}

// QUESTION 03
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
  
  for (int i = 0; i < nextIndex; i += 5)
  {
    int j = 0;
    while (addresses[i + j] != '\0' && s[j] != '\0')
    {
      if (addresses[i + j] != s[j])
      {
        break;
      }
      j++;
    }
    
    if (addresses[i + j] == '\0' && s[j] == '\0')
    {
      // Address is already in the list
      addressFound = true;
      break;
    }
  }
  
  if (!addressFound)
  {
    // Add the new address
    int len = strlen(s);
    if (len >= 5)
    {
      // The address is too long
      return;
    }
    int addrIndex = nextIndex;
    for (int i = 0; i < len; i++)
    {
      addresses[addrIndex + i] = s[i];
    }
    addresses[addrIndex + len] = '\0';
    nextIndex += 5;
    
    // Initialize the new byte to zero
    int byteIndex = addrIndex / 5 * 9;
    for (int i = 0; i < 8; i++)
    {
      bytes[byteIndex + i] = '0';
    }
    bytes[byteIndex + 8] = '\0';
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
      if(addresses[i+j] != address[j]) // address is not the same
      {
        break;
      }
    j++;
    }
    
    if(addresses[i+j] == '\0' && address[j] == '\0') // address is the same
    {
      index = i;
      break;
    }
  }
  
  if(index != -1) // address found
  {
    for(int i = 0; i < 8; i++)
    {
      bytes[index * 9 + i] = value[i]; // Needs testing
    }
    
    bytes[index* 9 + 8] = '\0'; // add null terminator // Needs testing
  }
  else // address not found, add new address and byte
  {
    add_Address(address); // add new address
    set_Byte(address, value); // set byte at new address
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

  if (index != -1) // address found
  {
    for (int i = 0; i < 8; i++)
    {
      output[i] = bytes[index * 9 + i];
    }
    output[8] = '\0'; // add null terminator
    return output;
  }
  else // address not found
  {
    return nullptr;
  }
}

char* BinaryStore::ToString()
{
  int len = nextIndex * 9 + (nextIndex / 5) * 4 + 1; // calculate length of string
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
  
  output[output_index-1] = '\0'; // replace last comma with null terminator
  return output;
}


char* BinaryStore::Add(char* a, char* b) {
    // Find length of both strings
    int len_a = 0;
    while (*(a+len_a) != '\0') {
        len_a++;
    }
    
    int len_b = 0;
    while (*(b+len_b) != '\0') {
        len_b++;
    }
    
    // Find the length of the result string
    int len_result = len_a > len_b ? len_a + 1 : len_b + 1;
    
    // Allocate memory for the result string
    char* result = new char[len_result];
    result[len_result - 1] = '\0'; // Set the null terminator at the end
    
    // Add the strings
    int carry = 0;
    int i = len_a - 1;
    int j = len_b - 1;
    int k = len_result - 2; // index of the last non-null character in result
    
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
        carry = sum >> 1; // carry is either 0 or 1
        result[k] = (sum & 1) + '0'; // set the k-th bit of result
        k--;
    }
    if (carry == 1) {
        result[k] = '1'; // set the first bit of result if carry is 1
    } else {
        k++; // if the first bit is not set, move k one position to the right
    }
    
    // Shift result to the left by k positions
    int m = 0;
    while (m + k < len_result) {
        result[m] = result[m + k];
        m++;
    }
    result[m] = '\0'; // Set the null terminator at the end
    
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
  output[8] = '\0'; // add null terminator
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
  output[8] = '\0'; // add null terminator
  return output;
}

char* BinaryStore::comp_NOT(char* a)
{
  char* output = new char[9];
  for (int i = 0; i < 8; i++)
  {
    output[i] = a[i] ^ 1; // XOR with 1 to toggle the bit
  }
  output[8] = '\0'; // add null terminator
  return output;
}



BinaryStore::~BinaryStore()
{
  delete[] addresses;
  delete[] bytes;
}
