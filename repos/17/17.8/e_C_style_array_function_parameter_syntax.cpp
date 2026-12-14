/*
    One problem with declaring the function parameter as int* arr is that it's not obvious that arr is supposed to
    be a pointer to an array of values rather than a pointer to a single integer.

    For this reason, when passing a C-style array, its preferable to use the alternate declaration form int arr[]
*/

#include <iostream>

void printElementZero(const int arr[4]) // treated the same as const int*
{
    std::cout << arr[0];
}

int main()
{
    const int prime[] { 2, 3, 5, 7 ,11 };
    const int squares[] { 1, 4, 9, 25, 36, 49 , 64, 81 };

    printElementZero(prime);    // prime decays to a pointer
    printElementZero(squares);  // squares decays to a pointer

    return 0;
}

/*
    The compiler will interpret function parameter const int arr[] the same as const int*.

    Note that no length information is required between the square brackets(since it is not used anyway).
    If a length is provided, it will be ignored.
*/