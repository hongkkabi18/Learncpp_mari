#include <iostream>

int main()
{
    unsigned char c { 'a' };
    using unit = unsigned int;
    std::cout << unit { c } << '\n';

    return 0;
}