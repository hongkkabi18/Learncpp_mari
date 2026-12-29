/*
  Often it is the case that you want your overload operators to work with operands to work with operands that are different type.
  For example, if we have Sex(4), we may want to add the integer 6 to this to produce the result Sex(10)..
  
  When C++ evaluates the expression `x + y`, x becomes the first parameter, and y becomes the second parameter.
  When x and y have same type, it does not matter if you add x + y or y + x -- either way, the same version of operator+ gets called.
  However, when the operands have different types, x + y does not call the same function as y + x.
  
  ...
*/
#include <iostream>

class Cents
{
private:
  int m_cents {};

public:
  explicit Cents(int cents) : m_cents { cents } {}
 
  // add Cents + int using a friend function
  friend Cents operator+(const Cents& c1, int value);

  // add int + Cents using a friend function
  friend Cents operator+(int value, const Cents& c1);
  
  int getCents() const { return m_cents; }
};

  // note: this function is not a member function!
  Cents operator+(const Cents& c1, int value)
  {
    // use the Cents constructor and operator+(int, int)
    // we can access m_cents directly because this is a friend function
    return Cents { c1.m_cents + value };
  }

  // note: this function is not a member function!
  Cents operator+(int value,const Cents& c1)
  {
    // use the Cents constructor and operator+(int, int)
    // we can access m_cents directly because this is a friend function
    return Cents { c1.m_cents + value };
  }

int main()
{
  Cents c1 { Cents { 4 } + 6 };
  Cents c2 { 6 + Cents { 4 } };

  std::cout << "I have " << c1.getCents() << " cents.\n";
  std::cout << "I have " << c2.getCents() << " cents.\n";
}
