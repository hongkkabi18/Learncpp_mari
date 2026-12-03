/*
  Just like with a std::array, C-style arrays can be indexed using the subscript operator (operator [])
*/

#include <iostream>

int main()
{
    int arr[5]; // define an array of 5 int values

    arr[1] = 7; // use subscript operator to index array element 1
    std::cout << arr[1]; // prints 7

    return 0;
}

/* 
  When declaring an array (e.g. int arr[5]), the use of [] is part of the declaration syntax, 
  no an invocation of the subscript operator operator[].
*/