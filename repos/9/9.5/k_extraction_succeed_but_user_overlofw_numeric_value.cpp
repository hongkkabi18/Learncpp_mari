#include <cstdint>
#include <iostream>

int main()
{
    std::int16_t x {}; // x is 16 bits, holds from -32768 to 32767
    std::cout << "Enter a number between -32768 and 32767: ";
    std::cin >> x;

    std::int16_t y {}; // y is 16 bits, holds from -32768 to 32767
    std::cout << "Enter another number betwwen - 32768 and 32767: ";
    std::cin >> y;

    std::cout << "The sum is: " << x + y << '\n';

    return 0;
}

/* 
    Enter too large number 40000 

    std::cin -> "failure mode", but also assigns the closest in-range value to the variable 32767.
    


*/