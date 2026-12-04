/*
    The specific integral type used to represent the value of enumerators is called
    the enumeration's underlying type (or base).



    It is possible to explicitly specify an underlying type for an enumeration.
    The underlying type must be an integral type.
*/

#include <cstdint> // for std::int8_t
#include <iostream>

// Use an 8-bit integer as the enum underlying type
enum Color : std::int8_t
{
    black,
    red,
    blue,
};

int main()
{
    Color c { black };
    std::cout << sizeof(c) << '\n'; // prints 1 (byte)
    
    return 0;
}