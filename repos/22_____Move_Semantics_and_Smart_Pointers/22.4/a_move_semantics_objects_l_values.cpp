#include <iostream>
#include <string>

template <typename T>
void mySwapCopy(T& a, T& b)
{
  T tmp { a }; // invoke copy constructor
  a = b; // invokes copy assignment
  b = tmp; // invokes copy assignment 
}

int main()
{
  std::string x { "abc" };
  std::string y { "de" };

  std::cout << "x: " << x << '\n';
  std::cout << "y: " << y << '\n';
  
  mySwapCopy(x, y);
  return 0;
}

/*
  As we showed last lesson, making copies can be inefficient.

  And this version of swap make 3 copies.

  This leads to a lot of excessive string creation and destruction, which is slow.

  However, doing copies isn't necessary here.

  All we're really trying to do is swap the values of a and b, which can be accomplished just as well using 3 moves instead!

  So we switch from copy semantics to move semantics, we can make our code more performant.

  
  But how? The problem here is that parameters a and b are l-value references, nor r-value references, so we don't have a way to invoke the move constructor and move assignment operator instead of copy constructor and copy assignment.

  By default, we get the copy constructor and copy assignment behaviors.
*/
