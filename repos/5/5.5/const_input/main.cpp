#include <iostream>

int main()
{
    int x { 5 };
    
    std::cout << "press key: " << '\n';
    std::cin >> x;

    std::cout << "key: " << x;

    return 0;
}


