/*
  Typically the self-assignment check is skipped for copy constructors.

  Because the object being copy constructed is newly created, the only case where the newly created object can be equal to the object being copied is when you try to initialize a newly defined object with itself

  |--------------------|
  | someClass c { c }; |
  |--------------------|


  In such cases, your compiler should warn you that `c` is an uninitialized variable.


  Second, the self-assignment check may be omitted in classes that can naturally handle self-assignment.
  
  Consider this Fraction class assignment operator that has a self-assignment guard
*/


// A better implementation of operator=

class Fraction
{
private:
  int m_numerator {};
  int m_denominator {};
public:
  Fraction& operator=(const Fraction& fraction);
};

Fraction& Fraction::operator= (const Fraction& fraction)
{
  // self-assignment guard
  if (this == &fraction)
    return *this;

  // do the copy
  m_numerator = fraction.m_numerator; // can handle self-assignment
  m_denominator = fraction.m_denominator; // can handle self-assignment

  // return the existing object so we can chain this operator
  return *this;
}


/*
  If the self-assignment guard did not exist, this function would still operate correctly during a self-assignment (because all of the operations done by the function can handle self-assignment properly).

  Because self-assignment is a rare event, some prominent C++ gurus recommend omitting the self-assignment guard even in classes that would benifit from it.

  We do not recommend this, as we believe it's a better practice to code defensively and then selectively optimize later.
*/
