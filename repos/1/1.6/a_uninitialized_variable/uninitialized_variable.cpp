#include <iostream>

int main()
{
    int x; // uninitialized variable -> (garbage) value happens to already be in that memory address.
    std::cout << x << '\n';

    return 0;
}