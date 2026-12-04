#include <iostream>

int main()
{
    static const int s_x { 6 }; // a const int
    [[maybe_unused]] constexpr const int& ref2 { s_x }; // need both constexpr and const

    std::cout << "ref2 is "<< ref2 << '\n';

    return 0;
}