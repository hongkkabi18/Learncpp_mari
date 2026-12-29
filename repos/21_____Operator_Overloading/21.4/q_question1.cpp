#include <iostream>
#include <numeric>

class Fraction
{
private:
  int m_numerator {};
  int m_denominator {};

public:
  Fraction(int numerator, int denominator)
    : m_numerator { numerator }, m_denominator { denominator }
  {
    reduce();
  }

  Fraction()
    : m_numerator {}, m_denominator {}
  {
  }

  void reduce()
  {
    int gcd { std::gcd(m_numerator, m_denominator) };
    m_numerator /= gcd;
    m_denominator /= gcd;
  }
  
  int getNumerator() const { return m_numerator; }
  int getDenominator() const { return m_denominator; }

  int setNumerator(int pNumerator) { return m_numerator = pNumerator; }
  int setDenominator(int pDenominator) { return m_denominator = pDenominator; }
};

std::istream &operator>> (std::istream &in, Fraction& fraction)
{
  int n {};
  int d {};
  in >> n >> d;
  
  if (d == 0)
  {
    in.setstate(std::ios_base::failbit); // set failure mode manually
  }
  fraction = in ? Fraction(n, d) : Fraction{};
  return in;
}

std::ostream &operator<< (std::ostream &out, const Fraction &fraction)
{
  out << fraction.getNumerator() << '/' << fraction.getDenominator();
  return out;
}

Fraction operator*(const Fraction &f1, const Fraction &f2)
{
  return Fraction { f1.getNumerator() * f2.getNumerator(),
		    f1.getDenominator() *f2.getDenominator() };
}

int main()
{
  Fraction f1 {};
  std::cout << "Enter fraction 1: ";
  std::cin >> f1;
  
  Fraction f2 {};
  std::cout << "Enter fraction 2: ";
  std::cin >> f2;
 
  std::cout << f1 << " * " << f2 << " is " << f1 * f2 << '\n'; // note: The result of f1 * f2 is an r-value

  return 0;
}
