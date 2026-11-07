#include <iostream>

int main()
{
    char c { 'a' };

    std::cout << static_cast<int>( c ) << '\n'; // static_cast returns a temporary int direct-initialized with value of c

    std::cout << int { c } << '\n';             // explicitly creates a temporary int list-initialized with value c

    return 0;
}