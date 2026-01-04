#include<iostream>
using namespace std;

// Default constructor
String::String() {
    data = new char[1];
    data[0] = '\0';
    size = 0;
}

// Constructor to initialize the string with a constant cstring
String::String(char* str) {
    int len = 0;
    while (str[len] != '\0') len++;
    data = new char[len + 1];
    for (int i = 0; i < len; i++) {
        data[i] = str[i];
    }
    data[len] = '\0';
    size = len;
}

// Copy constructor to initialize the string from an existing string
String::String(const String &str) {
    int len = str.size;
    data = new char[len + 1];
    for (int i = 0; i < len; i++) {
        data[i] = str.data[i];
    }
    data[len] = '\0';
    size = len;
}

// Constructor to initialize a string of pre-defined size
String::String(int x) {
    data = new char[x + 1];
    for (int i = 0; i < x; i++) {
        data[i] = ' ';
    }
    data[x] = '\0';
    size = x;
}

// Destructor
String::~String() {
    delete[] data;
}

// Returns a pointer to the data
char* String::getdata() {
    return data;
}

// Returns the character at index i
char String::getChar(int i) {
    if (i >= 0 && i < size) {
        return data[i];
    }
    return '\0';
}

int String::length() {
    int len = 0;
    while (data[len] != '\0') {
        len++;
    }
    return len;
}


// Returns true if the string is empty
bool String::isEmpty() {
    return (size == 0);
}

// Appends a String at the end of the String
String String::append_string(const String &str) {
    int len1 = size, len2 = str.size;
    char* newData = new char[len1 + len2 + 1];
    for (int i = 0; i < len1; i++) {
        newData[i] = data[i];
    }
    for (int i = 0; i < len2; i++) {
        newData[len1 + i] = str.data[i];
    }
    newData[len1 + len2] = '\0';
    String result(newData);
    delete[] newData;
    return result;
}

// Appends a char at the end of the String
String String::append_string(const char &str) {
    int len = size;
    char* newData = new char[len + 2];
    for (int i = 0; i < len; i++) {
        newData[i] = data[i];
    }
    newData[len] = str;
    newData[len + 1] = '\0';
    String result(newData);
    delete[] newData;
    return result;
}

// Appends a String at the end of the String
String String::append_string(char *&str) {
    int len1 = size, len2 = 0;
    while (str[len2] != '\0') len2++;
    char* newData = new char[len1 + len2 + 1];
    for (int i = 0; i < len1; i++) {
        newData[i] = data[i];
    }
    for (int i = 0; i < len2; i++) {
        newData[len1 + i] = str[i];
    }
    newData[len1 + len2] = '\0';
    String result(newData);
    delete[] newData;
    return result;
}

// Appends a string at the end of the String
String String::append_string(std::string& str) {
    int len1 = size, len2 = str.size();
    char* newData = new char[len1 + len2 + 1];
    for (int i = 0; i < len1; i++) {
        newData[i] = data[i];
    }
    for (int i = 0; i < len2; i++) {
        newData[len1 + i] = str[i];
    }
    newData[len1 + len2] = '\0';
    String result(newData);
    delete[] newData;
    return result;
}

// copies one String to another
String& String::assign_string(const String& other) {
    if (data) delete[] data;
    int len = 0;
    while (other.data[len] != '\0') {
        ++len;
    }
    data = new char[len + 1];
    for (int i = 0; i < len; ++i) {
        data[i] = other.data[i];
    }
    data[len] = '\0';
    return *this;
}

// copies one c-string to another
String& String::assign_string(char* other) {
    if (data) delete[] data;
    int len = 0;
    while (other[len] != '\0') {
        ++len;
    }
    data = new char[len + 1];
    for (int i = 0; i < len; ++i) {
        data[i] = other[i];
    }
    data[len] = '\0';
    return *this;
}

// copies one string to another
String& String::assign_string(const std::string& other) {
    if (data) delete[] data;
    int len = other.length();
    data = new char[len + 1];
    for (int i = 0; i < len; ++i) {
        data[i] = other[i];
    }
    data[len] = '\0';
    return *this;
}



// removes the first occurrence of the given substring from the string
String String::remove_string(const String &substr) const {
    // Determine the length of the substring to remove
    int substrLength = 0;
    while (substr.data[substrLength] != '\0') {
        substrLength++;
    }
    
    // Determine the length of the original string
    int originalLength = 0;
    while (data[originalLength] != '\0') {
        originalLength++;
    }
    
    // Determine the length of the resulting string
    String result; 
    int resultLength = 0;
    for (int i = 0; i < originalLength; i++) {
        bool foundMatch = true;
        
        // Check if the current character in the original string matches the first character in the substring
        if (data[i] == substr.data[0]) {
            // If there is a potential match, check the rest of the characters in the substring
            for (int j = 1; j < substrLength; j++) {
                // If there is a mismatch, mark the match as unsuccessful and break out of the loop
                if (data[i+j] != substr.data[j]) {
                    foundMatch = false;
                    break;
                }
            }
        } else {
            // If the current character does not match the first character in the substring, mark the match as unsuccessful
            foundMatch = false;
        }
        
        // If a match was found, skip over the substring in the original string
        if (foundMatch) {
            i += substrLength - 1;
        } else {
            // If no match was found, copy the current character into the resulting string
            result.data[resultLength] = data[i];
            resultLength++;
        }
    }
    
    // Add null terminator to the resulting string
    result.data[resultLength] = '\0';
    
    return result;
}


// removes the first occurrence of the given substring from the string
String String::remove_string(const char *&substr) {
    String newStr;
    int len = 0;
    while (substr[len] != '\0') {
        len++;
    }
    int start = index_at(substr);
    if (start != -1) {
        int end = start + len - 1;
        int i;
        for (i = 0; i < start; i++) {
            newStr.append_string(substr[i]);
        }
        for (i = end + 1; i < len; i++) {
            newStr.append_string(substr[i]);
        }
    }
    else {
        newStr = *this;
    }
    return newStr;
}


// removes the first occurrence of the given character from the string
String String::remove_string(const char &ch) {
    int len = length();
    char* newdata = new char[len+1]; // allocate new memory
    int i = 0;
    while (i < len) {
        if (data[i] != ch) {
            newdata[i] = data[i]; // copy character to new string
            i++;
        } else {
            break; // found match
        }
    }
    if (i == len) { // character not found
        newdata[i] = '\0';
    } else {
        int j = i+1;
        while (j < len) { // copy remaining characters to new string
            newdata[i] = data[j];
            i++;
            j++;
        }
        newdata[i] = '\0';
    }
    String newstr(newdata); // create new string object
    delete[] newdata; // free memory
    return newstr; // return new string object
}

// removes the first occurrence of the given substring from the string
String String::remove_string(const string &substr) const {
    int len_sub = 0, len_data = 0;
    while (substr[len_sub] != '\0') len_sub++;
    while (data[len_data] != '\0') len_data++;
    char *temp = new char[len_data+1];
    int i = 0, j = 0;
    while (i < len_data) {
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

