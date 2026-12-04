/*
    Second, in C++17, we can use the std::size() non-member function 
    (which for std::array just calls the size() member function, thus returning the length as unsigned size_type)
*/

#include <array>
#include <iostream>

int main()
{
    constexpr std::array arr { 9, 7, 5, 3, 1 };
    std::cout << "length: " << std::size(arr); // C++17, returns length as type `size_type` (alias for `std::size_t`)
    return 0;
}