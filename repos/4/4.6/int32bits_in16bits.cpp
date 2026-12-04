#include <iostream>

int main()
{
    int x { 32767 };
    x = x + 1;

    std::cout << x << '\n';
    
    return 0;
}