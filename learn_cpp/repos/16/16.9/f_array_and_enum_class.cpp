/*
    it is preferable to use enum classes in cases where the enum is not already contained in another scope region

    However, enum classes don't have an implicit conversion to intergral types, we run into a problem when we try to
    use their enumerators as array indices

    1. static_cast
    2. helper function (13 .6)
*/

#include <iostream>
#include <type_traits> // for std::underlying_type_t
#include <vector>

enum class StudentNames
{
    kenny, // 0
    kyle, // 1
    stan, // 2
    butters, // 3
    cartman, // 4
    max_students // 5
};

// Overlad the unary + operator to convert StudentNames to the underlying type
constexpr auto operator+(StudentNames a) noexcept
{
    return static_cast<std::underlying_type_t<StudentNames>>(a);
}