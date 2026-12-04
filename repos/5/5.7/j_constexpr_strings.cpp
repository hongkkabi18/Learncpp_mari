/*
    constexpr std::string isn't supported at all in C++ 17 or ealier,
    and only only works in very limited cases in C++20/23.
*/

#include <iostream>
#include <string>

int main()
{
    using namespace std::string_literals;

    constexpr std::string name{ "Alex"s };  // compile error
    
    std::cout << "My name is: " << name;

    return 0;
}

