#include <array>

template<typename T, std::size_t N> // N is a non-type template parameter
struct array
{

};

/*
    When we define a std::array, the length non-type template argument
    must either have type std::size_t, or be convertible to a value of
    type std::size_t.

    Because this value must be constexpr, we don't run into sign conversion
    issues when we use a signed integral value, as the compiler will happily
    convert a signed integral value to a std::size_t at compile-time without
    it being considered a narrowing conversion.
*/