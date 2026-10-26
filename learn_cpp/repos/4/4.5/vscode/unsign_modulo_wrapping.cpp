#include <iostream>

int main()
{

    // unsigned int short size --> 16 bits
    // so 2^16 = 65,536

    unsigned short x{ 65535 }; // largest 16-bit unsigned value possible
    std::cout << "x was: " << x << '\n';    // x was: 65535
    
    x = 65536; // 65536 is out of our range, so we get modulo wrap-around
    std::cout << "x is now: " << x << '\n';     // x is now: 0
    
    x = 65537; // 65536 is out of our range, so we get modulo wrap-around
    std::cout << "x is now: " << x << '\n';     // x is now: 1

    return 0;
}