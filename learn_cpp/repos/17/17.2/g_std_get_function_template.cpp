#include <array>
#include <iostream>

int main()
{
    constexpr std::array prime { 2, 3, 5, 7, 11 };

    std::cout << std::get<3>(prime); // print the value of element with index 3
    std::cout << std::get<9>(prime); // invalid index (compile error)
}

/*
    Inside the implementation of std::get(), there is a static_assert that checks to ensure
    that the non-type template argument is smaller than the array length.
    If it isn't, then the static_assert will halt the compliation process with compilation error.

    Since template arguements must be constexpr, std::get() can only be called with constexpr indics.
*/