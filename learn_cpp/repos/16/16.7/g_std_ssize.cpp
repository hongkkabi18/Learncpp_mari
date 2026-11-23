#include <iostream>
#include <vector>

int main()
{
    std::vector arr { 9, 7, 5, 3, 1 };

    for (auto index { std::ssize(arr) - 1 }; index >= 0; --index) // std::ssize introduced in C++20
    {}                                                              // return the size of an array type as a signed type(likely ptrdiff_t)
}