/*
    Sorting is genearlly performed by repeatedly comparing pairs of array elements, and swapping them
    if they meet some predefined criteria.

    The order in which these elements are compared differs depending on which sorting algorithm is used.

    The criteria depends on how the list will be sorted (e.g. in ascending or descending order).


    To swap two elements, we can use the std::swap() function from the C++ standard library, which is defined
    in the utility header. 
*/

#include <iostream>
#include <utility>

int main()
{
    int x { 2 };
    int y { 4 };
    
    std::cout << "Before swap: x = " << x << ", y = " << y << '\n';
    std::swap(x, y); // swap the values of x and y
    std::cout << "After  swap: x = " << x << ", y = " << y << '\n';
    
    return 0;
}

// Note that after the swap, the values of x and y have been interchanged!