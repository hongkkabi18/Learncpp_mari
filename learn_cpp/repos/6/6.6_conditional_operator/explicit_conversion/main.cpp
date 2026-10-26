#include <iostream>
#include <string>

int main()
{
    int x { 5 };    // intentionally non-constexpr for this example

    // can explicitly convert the types to match
    std::cout << ( ( x != 5 ) ? std::to_string(x) : std::string { "x is 5" } ) << '\n';

    // or use an if-else statement
    if (x != 5)
        std::cout << x << '\n';
    else
        std::cout << "x is 5" << '\n';

    return 0;
}