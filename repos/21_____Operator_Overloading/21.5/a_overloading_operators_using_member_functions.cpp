/*
  overload operator using member function
  - overload operator must be added as member function of left operand.
  - left operand becomes implicit *this object.
  - all other operands become function parameters
*/
#include <iostream>

class Cents
{
private:
  int m_cents {};
public:
  Cents(int cents)
    : m_cents { cents } {}

  // Overload Cents + int
  Cents operator+(int value) const;
  
  int getCents() const { return m_cents; }
};

  // note: this function is a member function!
  // the cents parameter in the friend version is now the implicit *this parameter
Cents Cents::operator+ (int value) const
{
  return Cents { this->m_cents + value };
}

int main()
{
	const Cents cents1 { 6 };
	const Cents cents2 { cents1 + 2 };
	std::cout << "I have " << cents2.getCents() << " cents.\n";

	return 0;
}

/*
  const Cents cents2 { cents1 + 2 }; ==> cents1.operator+(2)

  cents1.operator+(2) ==> operator+(&cents1, 2)
*/
