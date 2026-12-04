#include <iostream>

int main()
{
    int bin { 0b1001'0010};
    std::cout << bin << '\n';   // assign binary 1011 0010 to the variable

    long value { 2'132'673'462 }; // much easier to read than 2132673462
    std::cout << value << '\n';

    return 0;
}