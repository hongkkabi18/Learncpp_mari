/*
    When passing a C-style array as an argument, the array decays into a pointer, 
    and the pointer holding the address of the first element of the array is what gets passed to the function.
*/

#include <iostream>

void printElementZero(const int* arr) // pass by const address
{
    std::cout << arr[0];
}

int main()
{
    const int prime[] { 2, 3, 5, 7 ,11 };
    const int squares[] { 1, 4, 9, 25, 36, 49 , 64, 81 };

    printElementZero(prime);    // prime decays to an const int* pointer
    printElementZero(squares);  // squares decays to an const int* pointer

    return 0;
}

/*
    Since we're passing pointers of type const int*, our PrintElementZero() function needs to
    have a parameter of the same pointer type const int*
*/