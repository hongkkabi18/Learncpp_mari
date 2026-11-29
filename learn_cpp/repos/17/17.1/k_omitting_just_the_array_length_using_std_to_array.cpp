/*
    However, TAD(template argument deduction, used for function template resolution) does support partial omission of template arguments.
    Since C++20, it is possible to omit the array length of a std::array by using the std::to_array helper function

    to_array (C++20) : creates a std::array object from a built-in array (function template)
*/

#include <array>
#include <iostream>

int main()
{
    constexpr auto myArray1 { std::to_array<int, 5>({ 9, 7, 5, 3, 1 }) }; // Specify type and size
    constexpr auto myArray2 { std::to_array<int>({ 9, 7, 5, 3, 1 }) };    // Specify type only, deduce size
    constexpr auto myArray3 { std::to_array({ 9, 7, 5, 3, 1 }) };         // Deduce type and size


/*
    Unfortunately, using std::to_array is more expensive than creating a std::array directly,
    because it involves creation of a temporary *std::array* that is then used to copy initialize
    our desired std::array

    For this reason, std::to_array should only be used in cases where the type can't be effectively
    determined from the initializers, and should be avoided when an array is created many times(e.g. inside a loop)
*/

    // For example because there is no way to specify a literal of type short,
    // you could use the following to create an std::array of short values
    // (without having to explicitly specify the length of the std::array)

    constexpr auto shortArray { std::to_array<short>({ 9, 7, 5, 3, 1 }) };
    std::cout << sizeof(shortArray[0]) << '\n';

    return 0;
}