/*
	-First
	copying a 1000 element array every time a function is called is expensive
	(and even more so if the elements are an expensive-to-copy type)

	C doesn't have references, so using pass by reference to avoid making
	a copy of function arguments wasn't an option.


	-Second
	we want to be able to wrtie a single function that can accept array arguments
	of different lengths.

	C has no syntax to specify "any length" arrays, nor does it support templates,
	nor can arrays of one length be converted to arrays of another length
*/

#include <iostream>

void printElementsZero(int arr[1000]) // doesn't make a copy
{
	std::cout << arr[0]; // print the value of the first element
}

int main()
{
	int x[7] { 5 };	     // define an array with 7 elements
	printElementsZero(x); // somehow works
	
	return 0;
}

// somehow the above example passes a 7 element array to a function expecting a 1000 elements array, without any copies being made
