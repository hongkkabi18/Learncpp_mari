/*
  Unlike other operators, the compiler will provide an implicit public copy assignment operator for your class if you do not provide a user-defined one.

  This assignment operator does memberwise assignment (which is essentially the same as the memberwise initialization that default copy constructors do).

  Just like other constructors and operators, you can prevent assignments from being made by making your copy assignement operator private or using the delete keyword:
*/

#include <cassert>
#include <iostream>

class Fraction
{
private:
  int m_numerator {};
  int m_denominator {};

public:
  // Default constructor
  Fraction(int numerator = 0, int denominator = 1)
    : m_numerator { numerator }, m_denominator { denominator }
  {
    assert(denominator != 0);
  }
  
  // Copy constructor
  Fraction(const Fraction &copy) = delete;
  
  // Overload assignment
  Fraction& operator= (const Fraction& fraction) = delete; // no copies through assignment!

  friend std::ostream& operator<<(std::ostream& out, const Fraction& f1);
};

std::ostream& operator<<(std::ostream& out, const Fraction& f1)
{
  out << f1.m_numerator << '/' << f1.m_denominator;
  return out;
}

int main()
{
  Fraction fiveThirds { 5, 3 };
  Fraction f;
  f = fiveThirds; // compiler error, operator= has been deleted
  std::cout << f;

  return 0;
}


/*
  Note that if your class has const memebers, the compiler will instead define the implicit `operator=' as deleted.

This is because const memebers can't be assigned, so the compiler will assume your class should not be assignable

If you want a class with const members to be assignable (for all members that aren't const), you will need to explicitly overload `operator=` and manually assign each non-const member.
*/
