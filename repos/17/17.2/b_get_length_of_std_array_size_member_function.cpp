/*
    First, we can ask a std::array object for its length using the size() member function (which returns the length as unsigned size_type)
*/

#include <array>
#include <iostream>

int main()
{
    constexpr std::array arr { 9.0, 7.2, 5.4, 3.6, 1.8 };
    std::cout << "length: " << arr.size() << '\n'; // returns length as type `size_type`(alias for `std::size_t`)
    
    return 0;
}

/*
    Unlike std::string and std::string_view, which have both a length() and a size() member function (that do the same thing),
    std::array (and most other container types in C++) only have size().
*/