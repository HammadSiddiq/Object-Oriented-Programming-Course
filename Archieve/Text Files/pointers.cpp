#include<iostream>
using namespace std;

int main()
{
	/*------------------------------------START OF POINTERS-----------------------------------------*/
	
	/* DECLARING A POINTER */
	int* pointer;
	
	
	/* STORING ADDRESS IN A POINTER */
	int number = 10;
	pointer = &number;
	
	
	/* PRINTING THE ADDRESS THE POINTER IS POINTING TO */
	cout << pointer << endl; // printing using the pointer itself
	cout << &number << endl; // printing using the value the pointer is pointing to
	
	
	/* PRINTING THE VALUE STORED AT THE ADDRESS THE POINTER IS POINTING TO */
	cout << number << endl; // priting using the value itself
	cout << *pointer << endl; // printing user the pointer of the value
	
	/* CREATING A DYNAMIC POINTER */
	int* ptr = new int;
	
	/* DELETING A DYNAMIC POINTER */
	delete ptr;
	
	/*------------------------------------END OF POINTERS-----------------------------------------*/
	
	
	
	
	
	
	
	/*------------------------------------ START OF POINTERS & 1D ARRAYS-----------------------------------------*/
	
	/* STORING A 1D ARRAY ADDRESS INTO A POINTER */
	int numbers[3] = {20 , 30, 40};
	int* ptr;
	ptr = numbers;
	
	
	/* DISPLAYING  1D ARRAY ELEMENTS USING POINTERS */
	cout << *(ptr) << endl; // first element
	cout << *(ptr + 1) << endl; // second element
	cout << *(ptr + 2) << endl; // third element
	
	/*------------------------------------ END OF POINTERS & 1D ARRAYS-----------------------------------------*/
	
	
	
	
	
	
	
	/*------------------------------------ START OF POINTERS & 2D ARRAYS-----------------------------------------*/
	
	/* STORING A 2D ARRAY ADDRESS INTO A POINTER */
	char animals[3][5] = { "cat", "dog", "bull" };
	

	/* POINTING TO DIFFERENT LOCATIONS OF THE 2D ARRAY */
	char* ptr = animals; // points at the 'c' of the element "cat"
	ptr = animals[1]; // points at the 'd' of the element "dog"
	ptr = animals[2][1]; // points at the 'u' of the element "bull"
	
	
	/* DISPLAYING DIFFERENT ELEMENTS OF THE 2D ARRAY */
	ptr = animals; // points at the 'c' of the element "cat"
	cout << ptr + 1; // prints 'at'
	
	ptr = animals[2]; // points at 'b' of the element bull
	cout << *(ptr + 1); // prints 'u'
	
	ptr = animals[1]; // points at 'd' of the element "dog"
	cout << *(ptr + 4) // prints nothing since the array has 5 characters for each word whereas "dog" has 3 so the remaining 2 would be empty
	
	/*------------------------------------ END OF POINTERS & 2D ARRAYS-----------------------------------------*/
	
	
	
	
	
	
	
	/*------------------------------------START OF POINTERS & DYNAMIC 1D ARRAYS-----------------------------------------*/
	
	// DECLARING A DYNAMIC 1D ARRAY
	int* dynamicArray = new int[5];
	
	// DELETING A DYNAMIC 1D ARRAY
	delete[] dynamicArray;
	
	/*------------------------------------END OF POINTERS & DYNAMIC 1D ARRAYS-----------------------------------------*/
	
	
	
	
	
	
	
	/*------------------------------------START OF POINTERS & FUNCTIONS-----------------------------------------*/
	
	/* PASSING A POINTER AS A FUNCTION'S ARGUMENT */
	
	void function(int*); // the prototype of the function 
	
	int num = 10; 
	function(&num); // passing the poninter through the value's address                                        
	
	int* p;
	function(p); // passing the poninter through the another pointer
	
	function(int* pointer) // taking pointer in the function argument
	{
	  /* FUNCTION CODE */
	}
	
	
	/* RETURNING POINTERS FROM FUNCTIONS */
	
	int* function(); // the function prototype
	
	int* function()
	{
	  int* p;
	  *p = 5; 
	  return p; /* note that we cannot store the value in a pointer using a variable here, since the scope of the variable will be limited to this function
	 and therefore a pointer from the main function cannot point to that variable. Alternatively, we can use dynamic pointers*/
	}
	
	int* pointer;
	pointer = function(); // receving pointer from the function
	
	/*------------------------------------END OF POINTERS & FUNCTIONS-----------------------------------------*/
	
}
