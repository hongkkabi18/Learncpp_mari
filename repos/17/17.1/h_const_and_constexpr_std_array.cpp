/*
    std::array can be const
*/

#include <array>

int main()
{
    const std::array<int, 5> prime { 2, 3, 5, 7, 11 };
    // Even though the elements of a const std::array are not explicitly marked as const,
    // they are still treated as const (because the whole array is const)


    // std::array also has full support for constexpr
    constexpr std::array<int, 5> hello { 1, 2, 3, 4, 5 };
    return 0;
}


/*
    Define your std::array as constexpr whenever possible. 
    If your std::array is not constexpr, consider using a std::vector instead.
*/