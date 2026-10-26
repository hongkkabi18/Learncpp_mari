#include <iostream>
#include <string_view>

int main()
{
    constexpr std::string_view s{ "Hello, world!" };    // s is a string symbolic constant
    std::cout << s << '\n';     // s will be replaced with "Hello, world!" at compile-time2

    return 0;
}