/*
    1. destructor must have the same name as the class, preceded by a tilde (~).
    2. destructor can not take arguments.
    3. destructor has no return type.

    A class only have a single destrcutor
*/

#include <iostream>

class Simple
{
private:
    int m_id {};

public:
    Simple(int id)
        : m_id { id }
    {
        std::cout << "constructing Simple " << m_id << '\n';
    }

    ~Simple() // here's our destructor
    {
        std::cout << "Destructing Simple " << m_id << '\n';
    }

    int getID() const { return m_id; }
};

int main()
{
    // Allocate a Simple
    Simple simple1 { 1 };
    {
        Simple simple2 { 2 };
        // simple2 dies here
    }

    return 0;
}   // simple1 dies here