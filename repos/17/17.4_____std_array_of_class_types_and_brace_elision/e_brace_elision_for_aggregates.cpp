#include <iostream>
#include <array>

int main()
{
    constexpr std::array<int, 5> arr { 1, 2, 3, 4, 5 };  // single braces
                              // arr {{ 1, 2, 3, 4, 5}}; // you can supply double braces for such ararys

    for (const auto& n : arr)
        std::cout << n << '\n';

    return 0;
}

/*
    However, aggregates in C++ support a concept called `brace elision`, 
    which lays out some rules for when multiple braces may be omitted.

    Generally, you can omit braces when intiializing a std::array with scalar (single) values,
    or when intializing with class types or arrays where the type is explicitly named with each element.
*/