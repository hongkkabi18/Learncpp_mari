/*
    We used the sizeof() operator to get the size of an object or type in bytes.
    Applied to a C-style array, sizeof() returns the number of bytes used by the entire array
*/

#include <iostream>

int main()
{
    const int prime[] { 2, 3, 5, 7, 11 }; // the compiler will deduce prime to have length 5

    std::cout << sizeof(prime); // prints 20 (assuming 4 byte ints)

    return 0;
}

/*
    Assuming 4 byte ints, the above program prints 20. The prime array contians 5 int elements
    that are 4 bytes each, so 5 * 4 = 20 bytes.

    Note that there is no overhead here. An C-style array object contains its elements and nothing more.
*/