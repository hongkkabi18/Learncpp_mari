#include <iostream>

int main()
{
    unsigned int x{ 2 };
    unsigned int y{ 3 };

    std::cout << x - y << '\n'; // print 4294967295 (incorrect!)

    return 0;
}