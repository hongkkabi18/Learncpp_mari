/*
    length of a std::array is constexpr, each of the above functions will return the length of a 
    std::array as a constexpr value (even when called on non-constexpr std::array object)!

    This means we can use any of these functions in constant expressions, and the length returned
    can be implicitly converted to an int without it being a narrowing conversion.
*/
#include <array>
#include <iostream>

int main()
{
    std::array arr { 9, 7, 5, 3, 1 }; // note: not constexpr for this example
    constexpr int length { std::size(arr) }; // ok: return value is constexpr std::size_t and can be convert to int, not a narrowing conversion

    std::cout << "length: " << length << '\n';

    return 0;
}