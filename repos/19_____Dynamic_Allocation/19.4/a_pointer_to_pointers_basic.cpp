#include <iostream>

int main()
{
  int value { 5 };

  int* ptr { &value };
  std::cout << *ptr << '\n'; // Dereference pointer to int to get int value
  
  int** ptrptr { &ptr };
  std::cout << **ptrptr << '\n'; // derefence to get pointer to int, dereference again to get int value
   
  int** ptr3 { &&value }; // not valid
  /*
    This is because the address of operator (operator&) requires an lvalue,
    but &value is an rvalue.

    However, a pointer to a pointer can be set to null:
  */
  int ** ptr4 { nullptr };

  return 0;
}
