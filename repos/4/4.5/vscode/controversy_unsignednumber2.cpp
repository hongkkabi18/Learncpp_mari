#include <iostream>

int main()
{
    unsigned int u{ 2 };
    signed int s{ 3 };
    
    std::cout << u - s << '\n'; // 2 - 3 = 429467295
    
    return 0;
}