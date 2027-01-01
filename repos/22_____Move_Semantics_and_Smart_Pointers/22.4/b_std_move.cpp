/*
  In C++11, std::move is a standard library function that cast(using static_cast) its argument into an r-value refenrence, so that move semantics can be invoked.

  Thus, we can use std::move to cast an l-value into a type that will prefer being moved over being copied.

  std::move is defined in the utility header.

  Here's the same program as above, but with a mySwapMove() function that uses std::move to convert our l-values into r-values so we can invoke move semantics
*/

#include <iostream>
#include <string>
#include <utility> // for std::move

template <typename T>
void mySwapMove(T& a, T& b)
{
  T tmp { std::move(a) }; // invokes move constructor
  a = std::move(b); // invokes move assignment
  b = std::move(tmp); // invokes move assignment
}

int main()
{
  std::string x { "abc" };
  std::string y { "de" };

  std::cout << "x: " << x << '\n';
  std::cout << "y: " << y << '\n';

  mySwapMove(x, y);

  std::cout << "x: " << x << '\n';
  std::cout << "y: " << y << '\n';

  return 0;
}

/*
  But it's much more efficient about it.

  When tmp is initialized, instead of making a copy of x, we use std::move to convert l-value variable x into an r-value.

  Since the parameter is an r-value, move semantics are invoked, and x is moved into tmp.

  With a couple of more swaps, the value of variable x has been moved to y, and the value of y has been moved to x.
*/
