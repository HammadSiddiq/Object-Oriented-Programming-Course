#include"Arrays.h"
#include<iostream>
#include<iomanip>
#include<cstring>
using namespace std;

/* Arrays have following four rules:
* 1) Elements must be homogeneous
* 2) Array must be of fixed size
* 3) Elements must be contiguous (there is a starting address and 
		then each element is located at the next address)
* 4) Elements must have direct-access (address translation)
*/

void ex1_CreateArrays() {
	// array declaration
	int first_Array[5]; // int array of size 5
	char char_Array[5]; // char array of size 5

	// initializer-list to initialize arrays 
	int init_Array1[5] = { 1,2,3,4,5 }; // an initializer-list to initialize values in the array
	int init_Array2[5] = { 1,2,3 }; // last two values are assigned default value 0
	int init_Array3[] = { 1,2,3 }; // skipping the size of array, size is 3
	char char_Array2[5] = { 'a','b','c','d','e' };
	char char_Array3[] = { 'a','b','c' };

	// size of array can be checked using sizeof operator
	cout << "Size of char_Array: " << sizeof(char_Array) << endl // 1x5 = 5 bytes
		<< "Size of char_Array2: " << sizeof(char_Array2) << endl // 1x5 = 5 bytes
		<< "Size of char_Array3: " << sizeof(char_Array3) << endl // 1x3 = 3 bytes
		<< "Size of init_Array1: " << sizeof(init_Array1) << endl // 5x4 = 20 bytes
		<< "Size of init_Array2: " << sizeof(init_Array2) << endl // 5x4 = 20 bytes
		<< "Size of init_Array3: " << sizeof(init_Array3) << endl; // 3x4 = 12 bytes
}

void ex2_WritingReadingArrayData() {
	int first_Array[5]; // un-initialized int array
	int init_Array1[5] = { 1,2,3,4,5 }; // initialized int array
	int init_Array2[5] = { 1,2,3 }; // last two values are assigned default value 0
	
	char char_Array[5]; // un-initialized char array
	char char_Array2[5] = { 'a','b','c','d','e' }; // initialized char array

	cout << setw(16) << "first_Array[i]" // garbage value 
		<< setw(16) << "init_Array1[i]"
		<< setw(16) << "init_Array2[i]"
		<< setw(16) << "char_Array[i]" // garbage value
		<< setw(16) << "char_Array2[i]" << endl;

	// reading elements using index
	for (int i = 0; i < 5; i++) {
		cout << setw(16) << first_Array[i] // garbage value 
			<< setw(16) << init_Array1[i]
			<< setw(16) << init_Array2[i]
			<< setw(16) << char_Array[i] // garbage value
			<< setw(16) << char_Array2[i] << endl;
	}

	// writing values in an array
	first_Array[0] = 10;
	char_Array[0] = 'Z';
	cout << "New Values: " << first_Array[0] << ", " << char_Array[0] << endl;

	// writing elements using index
	for (int i = 0; i < 5; i++) {
		cout << "Enter Value [" << i << "]: ";
		cin >> first_Array[i];
	}

	// reading values
	cout << "Values are: ";
	for (int i = 0; i < 5; i++) {
		cout << first_Array[i] << " ";
	}
}

// using char arrays with cstring library
void ex3_CharArrays() {
	char cArr[10];
	
	cout << "Enter a string: "; // enter a string less than 10 chars long
	cin >> cArr;
	cout << cArr << endl; // displaying the value

	cout << "Enter a long string: "; // enter a string more than 10 chars long
	cin >> cArr;
	cout << cArr << endl; // displaying the value

	/* https://en.cppreference.com/w/cpp/header/cstring
	//String manipulation
	strcpy - copies one string to another
	strncpy - copies a certain amount of characters from one string to another
	strcat - concatenates two strings
	strncat - concatenates a certain amount of characters of two strings
	strxfrm - transform a string so that strcmp would produce the same result as strcoll

	//String examination
	strlen - returns the length of a given string
	strcmp - compares two strings
	strncmp - compares a certain number of characters from two strings
	strcoll - compares two strings in accordance to the current locale
	strchr - finds the first occurrence of a character
	strrchr - finds the last occurrence of a character
	strspn - returns the length of the maximum initial segment that consists of only the characters found in another byte string
	strcspn - returns the length of the maximum initial segment that consists of only the characters not found in another byte string
	strpbrk - finds the first location of any character from a set of separators
	strstr - finds the first occurrence of a substring of characters
	strtok - finds the next token in a byte string
	*/

	char cData[10];
	strcpy_s(cData, cArr);
	cout << "Copy: " << cData << endl;

	//char cError[5] = { 'a','b','c','d','e' }; // not having null character at the end
	char cError[5] = { 'a','b','c','d','\0' }; // not having null character at the end
	strcpy_s(cData, cError);
	cout << cData << endl;

	strncpy_s(cData, cError, 2); // copying only a few characters
	cout << cData << endl;

	strcat_s(cData, cError); // can't call strcat_s(cData, cError);
	cout << cData << endl;

	cData[2] = '\0';

	strncat_s(cData, cError, 3);
	cout << cData << " with length: " << strlen(cData) << endl;

	// comparing char strings
	char a[5] = { "fdaf" };
	char b[5] = { "fdaf" };

	if (strcmp(a, b) == 0) { // fdaf vs. fdaf
		cout << "Same strings" << endl;
	}
	
	// changing a to a smaller value
	a[3] = 'e'; // fdae
	if (strcmp(a, b) == 0) { // fdae vs. fdaf
		cout << "Same strings" << endl;
	}
	else if (strcmp(a, b) > 0) {
		cout << "a is bigger" << endl;
	}
	else if (strcmp(a, b) < 0) {
		cout << "b is bigger" << endl;
	}

	// changing a to a bigger value
	a[3] = 'g'; // fdag
	if (strcmp(a, b) == 0) { // fdag vs. fdaf
		cout << "Same strings" << endl;
	}
	else if (strcmp(a, b) > 0) {
		cout << "a is bigger" << endl;
	}
	else if (strcmp(a, b) < 0) {
		cout << "b is bigger" << endl;
	}

	// you must try other functions as well
}

// stores dummy data in the array in reverse order
void DummyData(int array[], const int ARRAY_SIZE) {
	for (int i = 0; i < ARRAY_SIZE; i++) {
		array[i] = ARRAY_SIZE - i; // storing data in reverse order 10, 9, 8, 7, ... 1
	}
}

// prints data in an array of the given size
void PrintArray(const int array[], const int ARRAY_SIZE) {
	// reading values
	cout << "Values are: ";
	for (int i = 0; i < ARRAY_SIZE; i++) {
		cout << array[i] << " ";
	}
	cout << endl;
}

// passing an array as a parameter and then searching a value in it 
void ex4_LinearSearch(const int array[], const int ARRAY_SIZE, const int &value) {
	
	PrintArray(array, ARRAY_SIZE);

	// linear search
	for (int i = 0; i < ARRAY_SIZE; i++) {
		if (value == array[i]) {
			cout << value << " is at " << i << endl;
			// if you do not want to find further, you can use break; statement here
			break;
		}
		cout << i << endl;
	}
}

// passing an array as a parameter and then searching a value in it using binary search algorithm
void ex5_BinarySearch(const int array[], const int ARRAY_SIZE, const int& value) {
	
	PrintArray(array, ARRAY_SIZE);

	int first = 0, last = ARRAY_SIZE - 1, middle, position = -1;
	int pass = 1;
	while (first <= last) {
		cout << "Pass: " << pass++ << endl;
		middle = (first + last) / 2;        // Calculate mid point
		if (array[middle] == value) {      // If value is found at mid
			position = middle;
			cout << value << " is at " << position << endl;
			break;
		}
		else if (array[middle] > value)     //If value is in lower half
			last = middle - 1;
		else
			first = middle + 1;	    // If value is in upper half
	}
}

// passing an array as a parameter and then sorting it using the bubble sort algorithm
void ex6_BubbleSort(int array[], const int ARRAY_SIZE) // array passing in a function
{
	for (int pass = 1; pass < ARRAY_SIZE; pass++)// N – 1 passes
	{
		cout << "Pass: " << pass << endl;
		for (int i = 0; i < ARRAY_SIZE - pass; i++)//0–>(SIZE-PASS) steps    
		{
			if (array[i] > array[i + 1]) // swap
			{
				int tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;
			}
		}
	}

}

// passing an array as a parameter and then sorting it using an improved bubble sort algorithm
// bubble-sort can work best when the data is already slightly/highly sorted
void ex6_BubbleSortImproved(int array[], const int ARRAY_SIZE) // array passing in a function
{
	int pass = 1;
	bool exchanges;
	do {
		cout << "Pass: " << pass << endl;
		exchanges = false; // set/reset not found
		for (int i = 0; i < ARRAY_SIZE - pass; i++)
			if (array[i] > array[i + 1]) {
				int tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;
				exchanges = true; // exchange happened
			}
		pass++;		
	} while (exchanges); // if no exchange then break the loop
	cout << "Total Passes: " << pass << endl;
}

// selection sort is slightly better than bubble-sort for random data
void ex7_SelectionSort(int array[], const int ARRAY_SIZE) {
	int temp;       // for swap
	int max_index;  // index of max value
	for (int rightmost = ARRAY_SIZE - 1; rightmost > 0; rightmost--) {
		
		//find the largest item in the unsorted portion
		//rightmost is the end point of the unsorted part of array
		
		max_index = 0; //points the largest element
		for (int current = 1; current <= rightmost; current++)
			if (array[current] > array[max_index])
				max_index = current;

		//swap the largest item with last item if necessary
		if (array[max_index] > array[rightmost]) {
			temp = array[max_index];   // swap
			array[max_index] = array[rightmost];
			array[rightmost] = temp;
		}
	}
}

// insertion sort is a better choice in many cases
void ex8_InsertionSort(int array[], const int ARRAY_SIZE) {
	int i, j;
	for (i = 1; i < ARRAY_SIZE; i++) { // starting from index 1
		int tmp = array[i];

		for (j = i; j > 0 && tmp < array[j - 1]; j--) { // moving from i to 0 index for insert operation
			array[j] = array[j - 1]; // keep shifting elements, stop when a smaller value is found
		}
		array[j] = tmp; // store value at the respective index
	}
}


