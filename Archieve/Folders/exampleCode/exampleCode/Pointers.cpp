#include<iostream>
using namespace std;

void ex1_PointerSyntax() {
	int x = 10; // an int variable
	cout << &x << endl; // displaying the address of x using & operator

	int* p; // declaration of a pointer
	p = &x; // assigning address of x to p using & operator
	
	cout << "size of address: " << sizeof(p) << endl;

	int y = 11; // another int variable
	p = &y; // now p contains address of y

	// access data using p
	cout << *p << endl; // reading data using dereference * operator
	*p = 10; // changing the value of y using the pointer p
	cout << y << endl; // reading the variable using y

	(*p)++; // * operator has lower precedence over other operators
	cout << *p << endl; // displaying incremented value of y;
}

void ex2_PointerParameter(int* p) {
	cout << p << endl; // address of p
	cout << *p << endl; // value of p
	*p = 11; // changing the value of p
}

void ex2_PointerConstness() {
	int x = 10, y = 11;
	// const-ness of pointer and data
	int* p2d; // non-const pointer to non-const data
	const int* p2const; // non-const pointer to const data
	int* const constp2data = &y; // const pointer to non-const data
	const int* const constp2const = &y; // const pointer to const data

	p2const = &x;
	//*p2const = 1; // not allowed since x is treated as const
	cout << *p2const << endl;

	//constp2data = &x; // not allowed to re-assign to const pointer
	*constp2data = 1234;
	cout << *constp2data << endl;

	//constp2const = &x; // not allowed
	//*constp2const = 1234; // not allowed since data is const too
	cout << *constp2const << endl;
}

int g_One = 1; // global variable
void funcPointer(int* pInt); // declaration
// example to see the reference to pointer in action
void ex3_ReferenceToPointer(){
	int nvar = 2;
	int* pvar = &nvar;
	funcPointer(pvar); // passing pointer by value
	cout << *pvar << endl;
}

void funcPointer(int* pInt){ // receiving pointer by value
	pInt = &g_One;
}


void ex4_PointerToArray() {
	int arr[10] = {};
	int* ptrArray = arr; // ptrArray points to the array

	cout << (ptrArray == arr) << endl; // same address?
	
	// assigning the values
	for (int i = 0; i < 10; i++) {
		if (i < 5)
			ptrArray[i] = i;
		else
			arr[i] = i;
	}

	// printing the values
	for (int i = 0; i < 10; i++) {
		if (i >= 5)
			cout << ptrArray[i] << " ";
		else
			cout<<arr[i] <<" ";
	}
	cout << endl;

	int x = -1;
	//arr = &x;
	ptrArray = &x; // non-const pointer
	cout << *ptrArray << endl;

	// another  way to use the non-const pointer on arrays
	ptrArray = arr;
	for (int i = 0; i < 10; i++, ptrArray++)
		cout << *ptrArray << " ";
}

void ex5_DynamicMemoryAllocation1D() {
	
	int* p = new int;
	*p = 10;
	cout << *p << endl;
	delete p; // de allocate the dynamic memory
	//*p = 10;
	p = NULL;

	// array of data
	int size;
	cout << "Enter Size of Data: " << endl;
	cin >> size;
	int* parr = new int[size];
	
	// assigning data
	for (int i = 0; i < size; i++) {
		if (i < size / 2)
			parr[i] = i;
		else
			*(parr + i) = i;
	}

	// displayind data
	cout << "Data: ";
	for (int i = 0; i < size; i++) {
		cout<<*(parr + i)<<" ";
	}

	delete []parr;
}
