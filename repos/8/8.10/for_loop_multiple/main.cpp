#include <iostream>

int main()
{
    for (int x{ 0 }, y{ 5 }; x < 10; ++x, --y)
        std::cout << x << ' ' << y << '\n';

    return 0;
}