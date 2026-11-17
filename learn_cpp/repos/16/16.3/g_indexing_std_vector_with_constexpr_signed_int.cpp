#include <iostream>
#include <vector>


int main()
{
    std::vector prime { 2, 3, 5, 7, 11 };

    std::cout << prime[3] << '\n';      // okay: 3 converted from int to std::size_t, not a narrowing conversion

    constexpr int index { 3 };          // constexpr
    std::cout << prime[index] << '\n';  // okay: constexpr index implicitly converted to std::size_t, not a narrowing conversion

    return 0;
}