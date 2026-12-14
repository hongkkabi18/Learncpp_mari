/*
    In most cases, when a C-style array is used in an expression,
    the array will be implicitly converted into a pointer to the element type,
    initialized with the address of the first element(with index 0).
    Colloquially, this is called array decay (or just decay for short).
*/

#include <iomanip> // for std::boolalpha
#include <iostream>

int main()
{
    int arr[5] { 9, 7, 5, 3, 1 }; // our array has elements of type int

    // First, let's prove that arr decays into an int* pointer

	auto ptr { arr }; // evaluation causes arr to decay, type deduction should deduce type int*
	std::cout << std::boolalpha << (typeid(ptr) == typeid(int*)) << '\n'; // print true if the type of ptr is int*

	// Now let's prove that the pointer holds the address of the first element of the array

	std::cout << std::boolalpha << (&arr[0] == ptr) << '\n';

	return 0;
}
