/*
    In much older codebases, you may see the length of a C-style array determined by
    dividing the size of the entire array by the size of an array element
*/

#include <iostream>

int main()
{
    int array[8] {};
    std::cout << "The array has: " << sizeof(array) / sizeof(array[0]) << " elements\n";

    return 0;
}