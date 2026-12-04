#include <iostream>

int getValue()
{
    return 10;
}


int main()
{
    const int x = getValue();
    std::cout << " getValue return: " << x;

    return 0;
}
