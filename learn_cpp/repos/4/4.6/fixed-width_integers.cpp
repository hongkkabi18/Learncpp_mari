#include <cstdint> // for fixed-width integers
#include <iostream>

int main()
{
    std:: int32_t x { 32767 }; // x is always a 32-bit 1nteger
    x = x + 1;
    std::cout << x << '\n';

    return 0;
}