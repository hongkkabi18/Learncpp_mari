/*
    std::array is an aggregate. -> It has no constructors, and instead is intialized using aggregate initialization.

    Aggregate initialization allows us to directly initialize the members of aggregates.
    To do this, we provide an initializer list, which is a brace-enclosed list of comma-seperated initialization values.

    13.8 -- Struct aggregate initialization.
*/

#include <array>

int main()
{
    std::array<int, 6> fibonnaci = { 0, 1, 1, 2, 3, 5 }; // copy-list initialization using braced list
    std::array<int, 5> prime { 2, 3, 5, 7, 11 };         // list initialization using braced list (preferred)

    return 0;
}

/*
    Each of these initialization forms initialize the array members in sequence, starting element 0.
*/