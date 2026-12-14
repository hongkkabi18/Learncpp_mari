/*
    First sizeof() will return different values for arrays and decayed arrays
*/
#include <iostream>

void printArraySize(int arr[])
{
    std::cout << sizeof(arr) << '\n'; // print 4 (assuming 32-bit addresses)
}

int main()
{
    int arr[] { 3, 2, 1 };

    std::cout << sizeof(arr) << '\n'; // print 12 (assuming 4 byte ints)

    printArraySize(arr);

    return 0;
}

/*
    If I compile, g++ -std=c++26 f_problem_with_array_decay_size_of_cpp -o f_problem_with_array_decay_size_of

    warning: 'sizeof' on array function parameter 'arr' will return size of 'int*' [-Wsizeof-array-argument]

    btw x86, so print 12, 8
*/