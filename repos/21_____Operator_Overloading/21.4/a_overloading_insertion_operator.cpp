/*
  -->  I'm not sure this is insertion 
  
  Overload `operator<<` is similar to overloading operator+ (they are both binary operators), except that the parameter types are different.

  ...

  `std::cout` is actually an object of type `std::ostream`.
*/

#include <iostream>

class Point
{
private:
  double m_x {};
  double m_y {};
  double m_z {};

public:
  Point(double x = 0.0, double y = 0.0, double z = 0.0)
    : m_x { x }, m_y { y }, m_z { z }
  {
  }

  // std::ostream is the type of object std::cout
  friend std::ostream &operator<<(std::ostream &out, const Point &point);
};

std::ostream &operator<<(std::ostream &out, const Point &point)
{
  // Since operator<< is a friend of the Point class, we can access Point's members directly.
  out << "Point(" << point.m_x << ", " << point.m_y << ", " << point.m_z << ')'; // actual output done here
  
  return out; // return std::ostream so we can chain calls to operator<<
}

int main()
{
  const Point point1 { 2.0, 3.0, 4.0 };
  
  std::cout << point1 << '\n';

  return 0;
}

/*
  ...

  The most notable difference is that `std::cout` has become parameter `out` (which will be a reference to `std::cout` when the function is called).

  ...
  
  However, if you try to return `std::ostream` by value, you'll get a compiler error.
  this happens because `std::ostream` specifically disallows being copied.

  In this case, we return the left hand parameter as a reference.
  this not only prevents a copy of `std::ostream` from being made, it also allows us to "chain" output commands together, such as  std::cout << point << '\n'.

  Consider what would happen if our `operator<<` returned `void` instead. 
  When the compiler evaluates `std::cout << point << '\n';`, due to the precedence/associateivity rules, it evaluates this expression as `(std::cout << point) << '\n';`.
  `std::cout << point` would call our void-returning overloaded `operator<<` function, which return `void`.
  Then the partially evaluated expression becomes: `void << '\n';`, which makes no sense!

*/
