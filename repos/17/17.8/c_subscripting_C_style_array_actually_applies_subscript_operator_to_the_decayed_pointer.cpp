/*
    Because a C-style arrays decays to a pointer when evaluated, 
    when a C-style array is subscripted, the subscript is actually operating on the decayed array pointer

#include <iostream>

int main()
{
    const int arr[] { 9, 7, 5, 3, 1};
    std::cout << arr[2]; // subscript decayed array to get element 2, prints 5

    return 0;
}
*/



/*
    We can also use operator[] directly on a pointer.
    If that pointer is holding the adress of the first element, the result will be identical:
*/
#include <iostream>

int main()
{
    const int arr[] { 9, 7, 5, 3 , 1};
    const int* ptr { arr }; // arr decays into a pointer
    std::cout << ptr[2]; // subscript ptr to get element 2, print 5
}

