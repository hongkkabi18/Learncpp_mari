 /* R-value references as function parameters */

#include <iostream>

void fun(const int& lref) // l-value arguments will select this function
{
  std::cout << "l-value reference to const: " << lref << '\n';
}

void fun(int&& rref) // r-value arguments will select this fuction
{
  std::cout << "r-value reference: " << rref << '\n';
}

int main()
{
  int x { 5 };
  fun(x); // l-value argument calls l-value version of function
  fun(5); // r-value argument calls r-value version of function
};        // (this is considered a better match than an l-value reference to const)



/* ---------------------------------------------------------------------------------------------------- */
/* Rvalue reference variables are lvalues */

/*
  |-----------------|
  | int&& ref{ 5 }; |
  | fun(ref);       |
  |-----------------|
 
  This is calls `fun(const int&)`.
  
  Although variable `ref` has type `int&&`, when used in an expression it is an lvalue (as are all named varibales).
  
  The type of an object and its value category are independant.

  You already knwo that literal 5 is an rvalue of type `int`, and int x is an lvalue of type `int`.
  
  Similarly, `int&& ref` is an lvalue of type `int&&`.
*/



/* ---------------------------------------------------------------------------------------------------- */    
/* Returning an r-value reference */

/*
  You should almost never return an r-value reference, for the same reason you should almost never return an l-value reference.
  
  In most cases, you'll end up returning a hanging reference when the referenced object goes out of scope at the end of the function.
*/
