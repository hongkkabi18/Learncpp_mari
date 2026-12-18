#include <iostream>

int main()
{
    int i {};
    for ( i = 0; i < 10; ++i )
    {
        std::cout << i << ' ';
    }
    std::cout << '\n';
    std::cout << " for loop is end, int i is: " << i << '\n';
    
    return 0;
}

