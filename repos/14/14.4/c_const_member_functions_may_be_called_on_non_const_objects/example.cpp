#include <iostream>

struct Date
{
    int year {};
    int month {};
    int day {};

    void print() const // const
    {
        std::cout << year << '/' << month << '/' << day;  
    }
};

int main()
{
    Date today { 2026, 11, 2 }; // non-const

    today.print(); // ok: can call const member function on non-const obejct

    return 0;
}