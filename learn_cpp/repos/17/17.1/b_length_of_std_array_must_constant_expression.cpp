/*
    Unlike a std::vector, which can be resized at runtime,
    the length of a std::array must be a constant expression.

    Most often, the value provided for the length will be an integer literal, constexpr variable, or an unscoped enumerator.
*/

#include <array>

int main()
{
    std::array<int, 7> a {}; // Using a literal constant

    constexpr int len { 8 };
    std::array<int, len> b {}; // Using a constexpr variable

    enum Colors
    {
        red,
        green,
        blue,
        max_colors, // * 13.2 Enumerators are implicitly constexpr
    };
    std::array<int, max_colors> c {}; // Using an enumerator 

#define DAYS_PER_WEEK 7
    std::array<int, DAYS_PER_WEEK> d {}; // using a macro (don't do this, use a constexpr variable instead)

    return 0;
}