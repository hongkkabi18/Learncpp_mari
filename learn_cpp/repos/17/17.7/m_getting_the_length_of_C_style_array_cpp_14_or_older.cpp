/*
    Prior to C++17, there was no standard library function to get the length of a C-style array.

    If you're using C++11 or C++ 14, you can use this function instead
*/

#include <cstddef> // for std::size_t
#include <iostream>

template <typename T, std::size_t N>
constexpr std::size_t length(const T(&)[N]) noexcept
{
    return N;
}

int main()
{
    int array[] { 1, 1, 2, 3, 5, 7, 13, 21 };
    std::cout << "The array has: " << length(array) << " elements\n";

    return 0;
}

/*
    This uses a function template that takes a C-style array by reference and then returns
    the non-type template parameter representing the array's length.
*/