/*
    Just like a std::vector, the most common way to access elements 
    of a std::array is by using the subscript operator (operator[])
*/

#include <array> // for std::array
#include <iostream>

int main()
{
    constexpr std::array<int, 5> prime { 2, 3, 5, 7, 11 };

    std::cout << prime[3]; // print the value of element with index 3 (7)
    std::cout << prime[9]; // invalid index (undefined behavior)
}