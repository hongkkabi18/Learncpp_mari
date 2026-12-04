/*
    Using CTAD (class template argument deduction) in C++17,
    we can have the compiler deduce both the element type and the array length of a std::array
    from a list of initializers 
*/

#include <array>
#include <iostream>

int main()
{
    constexpr std::array a1 { 9, 7, 5, 3, 1 }; // The type is deduced to std::array<int, 5>
    constexpr std::array a2 { 9.7, 7.31 };     // The type is deduced to std::array<double, 2>

    return 0;
}