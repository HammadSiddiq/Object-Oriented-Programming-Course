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
	bCheck1 = 111.1, bCheck2 = -100, bCheck3 = 0, bCheck4 = 1.0;
	//bCheck3 = false;
	// displaying values
	cout <<"bCheck1=111.1, " << bCheck1 << endl 
		<< "bCheck2=-100, " << bCheck2 << endl
		<< "bCheck3=0, " << bCheck3 << endl 
		<< "bCheck4=1.0, "<< bCheck4 << endl;

	return 0; // check if this is true or false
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
	else if (number % 3 == 0) { // multiple of 3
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
*				- Divisible by 8 and also divisible by 4	*
************************************************************/
// if statement using logical operators
bool ex4_CriticalNumber1(int nNumber) {
	// using && and || operators
	if ((nNumber % 5 == 0 && nNumber > 100)	|| 
		(nNumber % 8 == 0 && nNumber % 4 == 0))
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
*				- Divisible by 8 and also divisible by 4	*
************************************************************/
bool ex4_CriticalNumber2(int nNumber) { 
	// using and / or operators instead of && and || respectively
	if ( (nNumber % 5 == 0 and nNumber > 100) or 
		(nNumber % 8 == 0) and (nNumber % 4 == 0))
		return true;

	return false;
}


