/*
    Third, in C++20, we can use the std::ssize() non-member function, 
    which returns the length as a large signed integral type (usually std::ptrdiff_t)
*/

#include <array>
#include <iostream>

int main()
{
    constexpr std::array arr { 9, 7, 5, 3, 1 };
    std::cout << "length: " << std::ssize(arr); // C++20, returns length as a large signed integral type
    
    return 0;
}