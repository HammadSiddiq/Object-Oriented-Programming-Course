#include<iostream>
using namespace std;

/************************************************************
* Name:			ex1_IncrementDecrement						*
* Return:		post increment int							*
* Param:		one pre, one post increment int				*
* Description:	Demos basic usage of increment/decrement	*
************************************************************/
int ex1_IncrementDecrement(int data1, int data2) {
	cout << "Params: " << data1 << " ," << data2 << endl;

	int x = 1;
	x++; // 2
	cout << x << endl;

	// in a cout statement
	cout << x++ << endl; // 2
	cout << ++x << endl; // 4
	cout << x++ << ", " << x++ << ", " << ++x << ", " << ++x << endl; // undefined behavior due to order of evaluation
	// now x is 8
	
	// in an assignment statement
	int y = x++; // post increment
	cout << y << endl; // 8

	y = ++x; // pre-increment
	cout << y << endl; // 10

	// in an arithmetic expression
	y = x++ + y;
	cout << x << ", " << y << endl; // 11, 20

	y = ++x + x;
	cout << x << ", " << y << endl; // 12, 24

	return y++; // 24
}

/************************************************************
* Name:			ex2_Counter									*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Loop to count								*
************************************************************/
void ex2_Counter() {
	int counter = 0;
	while (counter < 10) {
		cout << counter << endl; // printing 0 to 9
		counter++;
	}

	cout << "Printing again..." << endl;
	counter = 0;
	while (counter++ < 10) 
		cout << counter << endl; // printing 1 to 10

}

/************************************************************
* Name:			ex3_Table									*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Loop to print a table						*
************************************************************/
void ex3_Table(int n) {
	int counter = 1;
	while (counter <= 10) {
		cout << n << " x " << counter << " = " << counter * n << endl;
		counter++;
	}
}

/************************************************************
* Name:			ex3_Power									*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Loop to print n power 10					*
************************************************************/
int ex3_Power(int n, int x) { // n power x
	int counter = 1;
	int pow = n;	// starting from the first power
	while (counter < x) {
		pow *= n;
		//cout << pow << endl;
		counter++;
	}
	cout << pow << endl; // printing the result
	return pow; // returning the result
}

/************************************************************
* Name:			ex4_InfiniteLoop							*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Loop to count to 10 using infnite condition	*
************************************************************/
void ex4_InfiniteLoop() {
	int counter = 0;
	while (true) { // will run infinitely
		if (counter == 10) {
			break; // terminates the loop
		}
		cout << counter << endl; // printing 0 to 9
		counter++;
	}
	
	cout << "function ends here" << endl;	// break statement terminates the loop
											// and control reaches here
}

/****************************************************************
* Name:			ex5_InputValidation								*
* Return:		Nil												*
* Param:		Nil												*
* Description:	Infinite do-while loop to count input validation*
****************************************************************/
void ex5_InputValidation() {
	int input;
	do {
		cout << "Please enter a value between 0 and 10: ";
		cin >> input;	
	}while(input <=0 || input >= 10);
	
	cout << "Continuing now to print the table" << endl;
	ex3_Table(input);	
}

/****************************************************************
* Name:			ex5_AssignmentSkeleton							*
* Return:		Nil												*
* Param:		Nil												*
* Description:	Infinite do-while loop to control the program	*
****************************************************************/
void ex5_AssignmentSkeleton() {
	char Rerun;
	do {
		int q;
		cout << "Please enter your question number to run: ";
		cin >> q;
		switch (q) {
		case 1: // if user presses 1, call table function
			ex3_Table(2);
			break;
		case 2: // if user presses 2, call power function
			ex3_Power(2, 4);
			break;
		default:
			cout << "Try again" << endl;
		}	
		
		cout << "Please enter 'y' if you want to run it again: ";
		cin >> Rerun;
	} while (Rerun == 'y' || Rerun == 'Y');	
}

/************************************************************
* Name:			PrintRow									*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Printing a row								*
************************************************************/
void PrintRow(int side, char ch) {
	int column = 0;
	while (column < side) {
		cout << ch;
		column++;
	}
	cout << endl;
}

/************************************************************
* Name:			PrintRowwithoutEndl							*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Printing a row								*
************************************************************/
void PrintRowwithoutEndl(int side, char ch) {
	int column = 0;
	while (column < side) {
		cout << ch;
		column++;
	}
//	cout << endl;
}

/************************************************************
* Name:			PrintRow									*
* Return:		Nil											*
* Param:		Nil											*
* Description:	Printing a row	using for loop				*
************************************************************/
void PrintRowFor(int number, char ch) {
	
	for (int column = 0, d = 10; column < number; column++,d++) {
		if(column == 4) continue;
		cout << ch;		
	}

	//cout << column << endl;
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
	int row = 1;
	while (row <= side) {
	
		PrintRow(side, '*');
		row++;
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
	int row = 1;
	while (row <= side) {
		PrintRow(row, ch);
		row++;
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
	int row = rows;
	while (row >= 1) {
		//cout << "test" << endl;
		PrintRow(row, ch);
		row--;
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
void printMixTriangle(int size) {
	int row = 1;
	while (row <= size) {
		PrintRowwithoutEndl(size - row, ' ');
		PrintRowwithoutEndl(row, '*');
		cout << endl;
		row++;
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
void RightArrowhead(int size) {
	int half = size / 2;
	/*if (size % 2 == 0)
		half = size / 2 + 1;
	else
		half = size / 2;*/

	ex6_LeftTrianglePattern(size / 2, '*');
	ex6_RightTrianglePattern(size / 2 + 1, '*');
}