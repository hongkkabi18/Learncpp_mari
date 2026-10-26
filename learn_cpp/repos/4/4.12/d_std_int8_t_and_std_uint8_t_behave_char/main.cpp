#include <cstdint>
#include <iostream>

int main()
{
    std::int8_t myInt{65};      // initialize myInt with value 65
    std::cout << static_cast<int>(myInt) << '\n'; // will always print 65
    
    //std::cout << myInt << '\n';  // you're probably expecting this to print 65

    return 0;
}