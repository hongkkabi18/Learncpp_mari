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


/*
    Prior to C++23, C++ didn't even have a literal suffix for std::size_t,
    as the implicit compile-time conversion from int to std::size_t typically
    suffices for cases where we need a constexpr std::size_t.

    The suffix was added primarily for type deduction purposes,
    as constexpr auto x { 0 } will give you an int rather than a std::size_t.
    In such cases, being able to differentiate 0 (int) from 0UZ (std::size_t)
    without having to use an explicit static_cast is useful.
*/


/*
    Just like a std::vector, std::array defines a nested typedef member named size_type,
    which is an alias for the type used for the length (and indices, if support) of the container.
    In the cass of std::arary, size_type is always an alias for std::size_t.

    Note that the non-type template parameter defining the length of the std::array is explicitly
    defined as std::size_t rather than size_type. This is because size_type is a member of std::array,
    and isn't defined at that point. This is the only place that uses std::size_t explicitly -- everywhere else uses size_type.
*/