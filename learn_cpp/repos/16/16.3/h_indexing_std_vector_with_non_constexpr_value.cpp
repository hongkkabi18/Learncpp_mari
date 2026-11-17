#include <iostream>
#include <vector>

int main()
{
    std::vector prime { 2, 3, 5, 7, 11 };

    std::size_t index { 3 };                // non-constexpr
    std::cout << prime[index] << '\n';

    return 0;
}