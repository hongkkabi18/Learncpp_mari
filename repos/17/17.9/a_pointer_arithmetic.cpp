/*
  Pointer arithmetic is a feature that allows us to apply us to apply
  certain integer arithmetic operators (addition, substraction, increment,
  or increment, or decrement) to a pointer to produce a new memory address.
*/

#include <iostream>

int main()
{
  int x {};
  const int* ptr { &x }; // assume 4 byte ints
  
  std::cout << ptr << ' ' << (ptr + 1) << ' ' << (ptr + 2) << '\n';

  return 0;
}

/*
  Pointer arithmetic returns the address of the next/previous object(based on the type being pointed to), not the next/previous address.
*/
