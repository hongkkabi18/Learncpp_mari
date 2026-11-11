#include <iostream>

class Calc
{
private:
    int m_value {};

public:
    Calc& add(int value) { m_value += value; return *this; }
    Cals& sub(int value) { m_value -= value; return *this; }
    Cals& mult(int value) { m_value *= value; return *this; }
}