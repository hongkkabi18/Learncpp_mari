/*
    Iterating is such a common operation that all 
    standard library containers offer direct support for iteration.

    Instead of calculating our own begin and end points, we can simply ask the container
    for the begin and end points via member functions conveniently named `begin()` and `end()`
*/

#include <array>
#include <iostream>

int main()
{
    std::array array { 1, 2, 3 };

    // Ask our array for the begin and end points (via the begin and end member functions).
    auto begin { array.begin() };
    auto end   { array.end()   };

    for (auto p { begin }; p != end; ++p) // ++ to move to next element.
    {
        std::cout << *p << ' '; // Indirection to get value of current element.
    }

    std::cout << '\n';

    return 0;
}

/*
    The `iterator` header also contains two generic functions
    (`std::begin` and `std::end`) that can be used.

    -Tip-
    std::begin and std::end for C-style arrays are defined in the <iterator> header.

    std::begin and std::end for containers that support iterators are defined in the header files 
    for those containers (e.g. <array>, <vector>).
*/