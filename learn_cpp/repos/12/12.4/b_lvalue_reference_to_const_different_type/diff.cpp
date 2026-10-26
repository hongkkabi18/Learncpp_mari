#include <iostream>

int main()
{
    // case 1
    const double& r1 { 5 };     // temporary double initialized with value 5, r1 binds to temporary

    std::cout << r1 << '\n';    // prints 5

    // case 2
    char c { 'a' };
    const int& r2 { c };        // temporary int initialized with value 'a'

    std::cout << r2 << '\n';

    return 0;
}