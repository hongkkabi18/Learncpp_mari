/*
  C++11 adds a new type of reference called r-value-reference_called an r-value reference.
  
  r-value reference ==> referenced that is designed to be initialized with an r-value (only).

  |-----------------|
  |int x { 5 };     |
  |int& lref { x }; | // l-value reference initialized with l-value x
  |int&& rref { 5 };| // r-value reference initialized with r-value 5

----------------------------------------------------------------------------------------------------

  R-value reference two useful

  1. r-value references extend the lifespan of the object they are initialized with to the lifespan of the r-value reference (l-value references to const objects can do this too).

  2. non-const r-value references allow you to modify the r-value!

  // both will extend the lifetime of the temporary
  int&& value = 5;       // modifiable
  const int& value = 5 ; // non-modifiable
*/

#include <iostream>

class Fraction
{
private:
  int m_numerator { 0 };
  int m_denominator { 1 };

public:
  Fraction(int numerator = 0, int denominator = 1)
    :m_numerator { numerator }, m_denominator { denominator }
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
  auto&& rref { Fraction { 3, 5 } }; // r-value reference to temporary Fraction

  // f1 of operator<< binds to the temporary, no copies are created.
  std::cout << rref << '\n';

  return 0;

} // rref (and the temporary Fraction) goes out of scope here

/* anonymous object, Fraction(3,5) would normally go out of scope at the end of the expression in which it is defined.

   However, since we're initializing r-value reference with it, it duration is extended until the end of the block.

   We can then use that r-value reference to print the Fractoin's value.




/*
  less intutive example
 |------------------------------------------------------------------------------------------|
 | #include <iostream>
 | int main()
 | {
 | int&& rref { 5 }; // because we're initializing an r-value reference with a literal,
 |                   // a temporary with value 5 is created here
 | rref = 10;
 | std::cout << rref << '\n';
 |
 | return 0;
 | }
 |------------------------------------------------------------------------------------------|

 temporary object is constructed from the literal so that the reference is referenceing a temporary object, not a literal value.
*/
