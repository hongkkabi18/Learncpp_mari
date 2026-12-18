/*
    C++ supports two different ways to create C-style string symbolic constants
*/

#include <iostream>

int main()
{
    const char name[] { "Alex" };       // case 1: const C-style string initailized with C-style string literal

    const char* name1{ "Alexib" };
    const char* name2{ "Alexib" };
    const char* const color { "Orange" }; // case 2: const pointer to C-style string literal

    std::cout << name << ' ' << color << '\n';
    std::cout << &name1 << '\n';
    std::cout << &name2 << '\n';
    return 0;
    
}

// same results, C++ deals with the memory allocation for these slightly differently.