#include <array>
#include <iostream>

int main()
{
    std::array arr { 0, 1, 2, 3, 4, 5, 6 };
    std::size_t length { std::size(arr) };

    // for-loop with pointer (Note: ptr can't be const, because we increment it)
    for (auto ptr { &arr[0] }; ptr != (&arr[0] + length); ++ptr)
    {
        std::cout << *ptr << ' ';
    }

    return 0;
}