#include<iostream>
using namespace std;

/************************************************************
* Name:			PrintRowwithoutEndl							*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Printing a row								*
************************************************************/
void PrintRowWithoutEndl(int side, char ch) {	
	for (int column = 0; column < side; column++) {
		cout << ch;	
	}
}

/************************************************************
* Name:			PrintRowWithEndl							*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Printing a row	using for loop				*
************************************************************/
void PrintRowWithEndl(int number, char ch) {
	for (int column = 1; column <= number; ++column) {
		cout << ch;
	}
	cout << endl;
}

/************************************************************
* Name:			ex6_SquarePattern							*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Printing a square pattern using lines		*
*	+ + + +
*	+ + + +
*	+ + + +
*	+ + + +
************************************************************/
void ex6_SquarePattern(int side) {	
	for (int row = 1; row <= side; row++) {
		PrintRowWithEndl(side, '*');
	}
}

/************************************************************
* Name:			ex6_LeftTrianglePattern						*
* Return:		Nil											*
* Param:		side, ch									*
* Description:	Printing a triangle pattern					*
*	+														*
*	++														*
*	+++														*
*	++++													*
*	+++++													*
************************************************************/
void ex6_LeftTrianglePattern(int side, char ch) {
	for (int row = 1; row <= side; row++) {
		PrintRowWithEndl(row, ch);	
	}
}

/************************************************************
* Name:			ex6_RightTrianglePattern					*
* Return:		Nil											*
* Param:		side, ch									*
* Description:	Printing a triangle pattern					*
*	+++++													*
*	++++													*
*	+++														*
*	++														*
*	+														*
************************************************************/
void ex6_RightTrianglePattern(int rows, char ch) {
	for (int row = rows; row >= 1; row--) {
		PrintRowWithEndl(row, ch);
	}
}

/************************************************************
* Name:			printMixTriangle							*
* Return:		Nil											*
* Param:		size										*
* Description:	Printing a triangle pattern					*
*	    +													*
*	   ++													*
*	  +++													*
*	 ++++													*
*	+++++													*
************************************************************/
void ex7_printMixTriangle(int size) {
	for (int row = 1; row <= size; row++) {
		PrintRowWithoutEndl(size - row, ' ');
		PrintRowWithoutEndl(row, '*');
		cout << endl;
	}
}

/************************************************************
* Name:			RightArrowhead								*
* Return:		Nil											*
* Param:		size										*
* Description:	Printing a triangle pattern					*
*	+														*
*	++														*
*	+++														*
*	++++													*
*	+++++													*
*	++++													*
*	+++														*
*	++														*
*	+														*
************************************************************/
void ex8_RightArrowhead(int size) {
	int half = size / 2;
	/*if (size % 2 == 0)
		half = size / 2 + 1;
	else
		half = size / 2;*/

	ex6_LeftTrianglePattern(size / 2, '*');
	ex6_RightTrianglePattern(size / 2+1, '*');
}

void ex9_PrintLeftArrowHead(int nSize) {
}