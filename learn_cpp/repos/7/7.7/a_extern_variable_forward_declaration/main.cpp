#include <iostream>

extern int g_x;

extern const int g_y; // extern is forward declaration of a const variable named g_y that is defined somewhere else

int main()
{
    std::cout << g_x << ' ' << g_y << '\n';

    return 0;
}