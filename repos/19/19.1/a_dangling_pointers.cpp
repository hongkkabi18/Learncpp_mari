/*
  A pointer that is pointing to deallocated memory is called a `dangling pointer`.
  Dereferencing or deleting a dangling pointer will lead to undefined behavior.
*/

#include <iostream>

int main()
{
  int* ptr { new int }; // dynamically allocate an integer
  *ptr = 7; // put a value in that memory location

  delete ptr; // return the memory to the operating system. ptr is now a danling pointer.

  std::cout << *ptr; // Dereferencing a dangling pointer will cause undefined behavior.

  return 0;
}
