#include <iostream>

class Date // now a class instead of a struct
{
    // class members are private by default, can only be accessed by other members
    int m_year {};      // private by default
    int m_month {};     // private by default
    int m_day {};       // private by default

    void print() const  // private by default
    {
        // private members can be accessed in member functions
        std::cout << m_year << '/' << m_month << '/' << m_day;
    }
};

int main()
{
    Date today { 2026, 11, 2 }; // compile error: can no longer use aggregate intialization

    // private members can not be accessed by the public
    today.m_day = 16; // compiler error: the m_day member is private
    today.print()     // compiler error: the print() memeber function is private

     return 0;
}