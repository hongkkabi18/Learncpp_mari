#include <iostream>
#include <array>

int main()
{
    constexpr std::array<int, 5> arr { 1, 2, 3, 4, 5 };  // single braces
                              // arr {{ 1, 2, 3, 4, 5}}; // can double braces

    for (const auto& n : arr)
        std::cout << n << '\n';

    return 0;
}

/*
    brace elision

    Generally, you can omit braces when intiializing a std::array with scalar (single) values,
    or when intializing with class types or arrays where the type is explicitly named with each element.
*/