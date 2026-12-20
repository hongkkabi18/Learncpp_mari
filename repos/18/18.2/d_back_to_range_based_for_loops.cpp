#include <array>
#include <iostream>

int main()
{
    std::array array{ 1, 2, 3 };

    // This does exactly the same as the loop we used before.
    for (int i : array)
    {
        std::cout << i << ' ';
    }
    std::cout << '\n';

    return 0;
}

/*
    Behind the scenes, the range-based for-loop calls begin() and end() of the type to iterate over..

    -> In gdb, couldn't find that one :<

    C-style fixed arrays can be used with std::begin and std::end functions,
    so we can loop through them with a range-based loop as well.

    Dynamic C-style array (or decayed C-style arrys) don't work though,
    because there is no std::end function for them 
    (because the type information doesn't contain the array's length).
*/