#include <iostream>

int main()
{   
    // assume 4 byte integers
    int x { 2147483647 };
    std::cout << x << '\n';

    
    // integer overflow 
    x = x + 1;
    std::cout << x << '\n';
    
    return 0;
}