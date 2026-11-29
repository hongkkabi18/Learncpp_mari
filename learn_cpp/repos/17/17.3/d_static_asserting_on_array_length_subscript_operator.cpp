#include <array>
#include <iostream>

template <typename T, std::size_t N>
void printElement3(const std::array<T, N>& arr)
{
    std::cout << arr[3] << '\n'; // invalid index
}

int main()
{
    std::array arr { 9, 7 }; // a 2-element array (valid indexes 0 and 1)
    printElement3(arr);

    return 0;
}

/*
    This leads to undefined behavior.

    One advantage that template parameters have over function parameters is that template parameters are compile-time constants.
    This means we can take advantage of capabilities that require constant expressions.
*/
