/*
  Overloading the copy assignment operator (operator=) is fairly straightforward, with one specific caveat that we'll get to.

  The copy assignment operator must be overloaded as a member function.
*/

#include <cassert>
#include <iostream>

class Fraction
{
private:
  int m_numerator { 0 };
  int m_denominator { 1 };

public:
  // Default constructor
  Fraction(int numerator = 0, int denominator = 1)
    : m_numerator { numerator }, m_denominator { denominator }
  {
    assert(denominator != 0);
  }
  
  // Copy constructor
  Fraction(const Fraction& copy)
    : m_numerator { copy.m_numerator }, m_denominator { copy.m_denominator }
  {
    // no need to check for a denominator of 0 here since copy must already be a valid Fraction
    std::cout << "Copy constructor called\n"; // just to prove it works
  }

  // Overloaded assignment
  Fraction& operator=(const Fraction& fraction);
  
  friend std::ostream& operator<<(std::ostream& out, const Fraction& f1);
};

std::ostream& operator<<(std::ostream& out, const Fraction& f1);
{
  out << f1.m_numerator << '/' << f1.m_denominator;
  return out;
}

// A simplistic implementation of operator= (see better implementation below)
Fraction& Fraction::operator= (const Fraction& fraction)
{
  // do the copy
  m_numerator = fraction.m_numerator;
  m_denominator = fraction.m_denominator;

  // return the existing object so we can chain this operator
  return *this;
}

int main()
{
  Fraction fiveThirds { 5, 3 };
  Fraction f;
  f = fiveThirds; // calls overload assignment
  std::cout << f;

  return 0;
}

/*
  This should all be pretty straightforward by now.

  Our overloaded operator= returns *this, so that we can chain multiple assignments together

  |----------------------------------------|
  | int main()                             |
  | {                                      |
  |   Fraction f1 { 5, 3 };                |
  |   Fraction f2 { 7, 2 };                |
  |   Fraction f3 { 9, 5 };                |
  |                                        |
  |   f1 = f2 = f3; // chained assignment  |
  |                                        |
  |   return 0;                            |
  | }                                      |
  |----------------------------------------|

*/
