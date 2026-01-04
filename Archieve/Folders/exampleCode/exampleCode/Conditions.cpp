#pragma once
#include<iostream>
using namespace std;

/************************************************************
* Name:			ex1_BoolTypeCheck							*
* Return:		true/false									*
* Param:		Two boolean variables to check the input	*
*				values.										*
* Description:	The function tests what value is assigned	*
*				to a bool data type.						*
************************************************************/
bool ex1_BoolTypeCheck(bool inputBooleanTrue, 
	bool inputBooleanFalse) {
	// checking the input value
	cout << "Input Value True: " << inputBooleanTrue << endl;
	cout << "Input Value False: " << inputBooleanFalse << endl;

	// now checking different variables
	bool bCheck1, bCheck2, bCheck3, bCheck4;

	// non-zero value means true, false otherwise
	bCheck1 = 111.1, bCheck2 = -100, bCheck3 = 0.1, bCheck4 = 1.0;
	//bCheck3 = false;
	// displaying values
	cout <<"bCheck1=111.1, " << bCheck1 << endl 
		<< "bCheck2=-100, " << bCheck2 << endl
		<< "bCheck3=0, " << bCheck3 << endl 
		<< "bCheck4=1.0, "<< bCheck4 << endl;

	return 100; // check if this is true or false
}

/************************************************************
* Name:			ex2_isEven									*
* Return:		True if the number is even, false otherwise *
* Param:		Number to check if even						*
* Description:	The function receives an integer value		*
*				and returns true if it is even.				*
************************************************************/
bool ex2_isEven(int number) {
	if (number % 2 == 0)	// if even
		return true;		// flag is true now

	return false;
}

/************************************************************
* Name:			ex2_isEven1									*
* Return:		True if the number is even, false otherwise *
* Param:		Number to check if even						*
* Description:	The function receives an integer value		*
*				and returns true if it is even.				*
************************************************************/
bool ex2_isEven1(int number) {
	bool result;			// using a boolean flag
	
	if (number % 2 == 0)	// if even
		result = true;		// flag is true now
	else
		result = false;

	return result;
}

/************************************************************
* Name:			ex3_Multiple2or3							*
* Return:		true/false									*
* Param:		Number to check								*
* Description:	The function receives an integer value		*
*				and returns true if it is multiple of 2 or 3*
*				but not both.								*
************************************************************/
bool ex3_Multiple2or3(int number) {
	// multiple statements in the if block, so use {}
	bool flag = false;
	if (number % 2 == 0) { // multiple of 2
		cout << "This is a multiple of 2..." << endl;
		flag = true;
	}	
	
	if (number % 3 == 0) { // multiple of 3
		cout << "This is a multiple of 3..." << endl;
		flag = true;
	}
	
	if(flag == false) { // neither 2 nor 3
		cout << "This is neither a multiple of 2 nor 3..." << endl;

	}

	return flag;		
}

/************************************************************
* Name:			ex4_CriticalNumber1							*
* Return:		true/false									*
* Param:		Number to check								*
* Description:	A critical number is a number satisfying	*
*				any of the following criteria:				*
*				- Divisible by 5 and greater than 100		*
*				- Divisible by 10 and also divisible by 4	*
************************************************************/
// if statement using logical operators
bool ex4_CriticalNumber1(int nNumber) {
	// using && and || operators
	if ((nNumber % 5 == 0 && nNumber > 100)	|| 
		(nNumber % 10 == 0 && nNumber % 4 == 0))
		return true;

	return false;
}

/************************************************************
* Name:			ex4_CriticalNumber2							*
* Return:		true/false									*
* Param:		Number to check								*
* Description:	A critical number is a number satisfying any*
*				of the following criteria:					*
*				- Divisible by 5 and greater than 100		*
*				- Divisible by 10 and also divisible by 4	*
************************************************************/
bool ex4_CriticalNumber2(int nNumber) { 
	// using and / or operators instead of && and || respectively
	if ( (nNumber % 5 == 0 and nNumber > 100) or 
		(nNumber % 10 == 0) and (nNumber % 4 == 0))
		return true;

	return false;
}

/************************************************************
* Name:			ex5_getLargest								*
* Return:		largest value								*
* Param:		Three int numbers							*
* Description:	Gets three numbers and returns the maximum.	*
************************************************************/
int ex5_getLargest(int x, int y, int z) {
	int largest = x; // flag
	if (y > largest)
		largest = y;
	if (z > largest)
		largest = z;

	return largest;
}

/************************************************************
* Name:			ex6_getSortedPosition						*
* Return:		position of x								*
* Param:		Three int numbers							*
* Description:	Gets three numbers and returns the position	*
*				of the value x.								*
************************************************************/
int ex6_getSortedPosition(int x, int y, int z) {

	if (x >= y and x >= z) {// x is the biggest
		return 1;
	}
	else if ((x >= y and x<z ) or 
		(x >= z and x < y)) // x is between y and z
		return 2;

	return 3; // x is the smallest
}
/************************************************************
* Name:			ex6_floatComparisons						*
* Return:		nothing										*
* Param:		nil											*
* Description:	Demonstrates the float comparison			*
************************************************************/
#include<iomanip>
void ex6_floatComparisons() {
	double f = 0.1;
	double sum;

	sum = 0;
	sum += f;
	sum += f;
	sum += f;
	sum += f;
	sum += f;
	sum += f;
	sum += f;
	sum += f;
	sum += f;

	double product = f * 9;

	/*if (sum == product)
		cout << "sum == 0.1*9" << endl;
	else
		cout << "sum != 0.1*9" << endl;*/

	double epsilon = 0.00001;
	if (sum > product - epsilon && sum < product + epsilon) {
		cout << "Correct way of comparison is to use a precision value" << endl;
	}

	cout << fixed;
	cout << setprecision(20);
	cout << "sum = " << sum << " and product = " << product << " and multiplication = " << 0.1 * 9 << endl;

}

/************************************************************
* Name:			ex7_primeNumber								*
* Return:		nothing										*
* Param:		nil											*
* Description:	Get a number between 1 and 10	(2 marks)	*
				see if the number is prime or not(8 marks)	*
				using only the if-else-if statements		*
************************************************************/
void ex7_primeNumber() {
	int n;
	cout << "Enter a number between 0 and 10: ";
	cin >> n;
	if (n > 0 and n < 10) {
		if (n == 2 or n == 3 or n == 5 or n == 7)
			cout << n << " is a prime number." << endl;
		else
			cout << n << " is not a prime number" << endl;
	}
	else
		cout << n << " is not between 0 and 10" << endl;
	
}

/************************************************************
* Name:			ex8_conditionsNesting						*
* Return:		nothing										*
* Param:		int nMarks, int nProgramChoice,				* 
				int nPhyMarks								*
* Description:	Demonstrates the nested if-else				*
************************************************************/
void ex8_conditionsNesting(int nMarks, int nProgramChoice, int nPhyMarks) {
	if (nMarks > 65) {
		if (nProgramChoice == 1) // for computer science
		{
			cout << "Admission successful in Computer Science" << endl;
		}
		if (nProgramChoice == 2) { // for EE
			if (nPhyMarks > 90)
			{
				cout << "Admission successful in Electrical Engineering" << endl;
			}
		}

	}
	else if (nMarks > 60  )
	{
		cout << "Admission successful in Management Sciences" << endl;
	}
	else {
		cout << "Admission unsuccessful" << endl;
	}
}

/************************************************************
* Name:			ex9_bitwiseOperators						*
* Return:		nothing										*
* Param:		Nil											*
* Description:	Demonstrates the bitwise operators			*
************************************************************/
void ex9_bitwiseOperators() {
	int n = 10; // in binary it is 001010
	int m = 8;  // in binary it is 001000

	cout << (n & m) << endl;	// takes bit by bit AND of 001010 with 001000
								// the result should be 001000 i.e. 10 in decimal
	cout << (n | m) << endl; // result = 001010
	cout << (n ^ m) << endl; // result = 000010
	cout << (n >> 1) << endl; // result = ( n/2 -> 5)
	cout << (n << 1) << endl; // result = ( n*2 -> 20)
	cout << (~m) << endl; // result = (-9 => 0100 -> 1011 -> 1100)
}
