#include <iostream>
#include <numeric>
class Fraction
{
private:
  int m_numerator {};
  int m_denominator {};

public:
  Fraction(int numerator, int denominator = 1)
    //: m_numerator { numerator }, m_denominator { denominator} 
  {
    int gcd_i {std::gcd(numerator, denominator) };
    
    m_numerator = numerator / gcd_i;
    m_denominator = denominator / gcd_i;
  }

  void print()
  {
    std::cout << m_numerator << '/' <<  m_denominator << '\n';
  }
  
  // Friend function
  friend Fraction operator*(const Fraction &fraction1, const Fraction &fraction2)
  {
    return Fraction{ fraction1.m_numerator * fraction2.m_numerator,
		     fraction1.m_denominator * fraction2.m_denominator
                   };
  }
  
  friend Fraction operator*(const Fraction &fraction, int number)
  {
    return Fraction { fraction.m_numerator * number, fraction.m_denominator };
  }

  friend Fraction operator*(int number, const Fraction& fraction)
  {
    return Fraction { fraction * number };
  }
};

int main()
{
  Fraction f1 { 2, 5 };
  f1.print();
  
  Fraction f2 { 3, 8 };
  f2.print();

  Fraction f3 { f1 * f2 };
  f3.print();

  Fraction f4 { f1 * 2 };
  f4.print();
  
  Fraction f5 { 2 * f2 };
  f5.print();

  Fraction f6 { Fraction{1, 2} * Fraction{2, 3} * Fraction{3, 4} };
  f6.print();

  Fraction f7 { 0, 6 };
  f7.print();

  return 0;
}
