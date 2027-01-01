/*
  C++14 comes with an additional function named std::make_unique().

  This templated function constructs an object of the template type and initializes it with the arguments passed into the function.
*/


#include <memory> // for std::unique_ptr and std::make_unique
#include <iostream>

class Fraction
{
private:
  int m_numerator { 0 };
  int m_denominator { 1 };

public:
  Fraction(int numerator = 0, int denominator =1) :
    m_numerator { numerator }, m_denominator { denominator }
  {
  }

  friend std::ostream& operator<<(std::ostream& out, const Fraction& f1)
  {
    out << f1.m_numerator << '/' << f1.m_denominator;
    return out;
  }
};

int main()
{
  // Create a single dynamically allocated Fraction with numerator 3 and denominator 5
  // We can also use automatic type deduction to good effect here
  auto f1 { std::make_unique<Fraction>(3, 5) };
  std::cout << *f1 << '\n';

  // Create a dynamically allocated array of Fractions of length 4
  auto f2 { std::make_unique<Fraction[]>(4) };
  std::cout << f2[0] << '\n';

  return 0;
}


/*
  The code above prints:
  
  |----------|
  | 3/5      |
  | 0/1      |
  |----------|


  Use of std::make_unique() is optional, but is recommended over creating std::unique ptr yourself. This is because code using std::make_unique is simpler, and it also requires less typing (when used with automatic type deduction).

  Furthermore, in C++14, it resolves an exception safety issue that can result from C++ leaving the order of evaluation for function arguments unspecified.
*/
