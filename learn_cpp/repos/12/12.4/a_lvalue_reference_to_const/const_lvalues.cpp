#include <iostream>

int main()
{
    int x { 5 }; 
    const int& ref { x };   

    std::cout << "ref is " << ref << '\n';
    // ref = 6;

    x = 6;
    std::cout << "x is " << x << '\n';

    return 0;
}