/*
    CTAD does not support partial omission of template arguments (as of C++23),
    so there is no way to use a core language feature to omit just the length or just the type of a std::array.
*/

#include <iostream>

int main()
{
    constexpr std::array<int> a2 { 9, 7, 5, 3, 1 }; // error: too few template arguments (length missing)
    constexpr std::array<5> a3 { 9, 7, 5, 3, 1 };   // error: too few template arguments (type missing)

    return 0;
}