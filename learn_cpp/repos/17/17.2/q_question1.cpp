#include <iostream>
#include <array>

int main()
{
    constexpr std::array<char, 5> arr { 'h', 'e', 'l', 'l', 'o' };
    std::cout << "The length is " << arr.size() << '\n';

    std::cout << arr[1];
    std::cout << arr.at(1);
    std::cout << std::get<1>(arr);

    return 0;
}