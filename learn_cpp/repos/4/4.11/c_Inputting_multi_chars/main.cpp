#include <iostream>

int main()
{
    std::cout << " press multi keys " << '\n';
    
    char x{};
    std::cin >> x;

    std::cout << " you press this: " << x << '\n';

    std::cin >> x;
    std::cout << " left key: " << x <<'\n'; 

    return 0;
}