/*
    Because `element_declaration` should have the same type as the array elements (to prevent type conversion from ocurring),
    this is an ideal case in which to use the auto keyword, and let the compiler deduce the type of the array elements for us.
*/

#include <iostream>
#include <vector>

int main()
{
    std::vector fibonacci { 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89 };

    for (auto num: fibonacci) // compiler will deduce type of num to be `int`
        std::cout << num << ' ';
    
    std::cout << '\n';

    return 0;
}