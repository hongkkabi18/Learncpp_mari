#include <array>
#include <iostream>

struct House
{
    int number{};
    int stories{};
    int roomsPerStory{};
};

int main()
{
    constexpr std::array<House, 3> houses { // initializer for houses
        { // extra set of braces to initialize the C-style array member with implementation_defined_name
            { 13, 1 ,7 }, // initializer for array element 0
            { 14, 2, 5 }, // initializer for array element 1
            { 15, 2, 4 }  // initializer for array element 2
        }
    };

    for (const auto& house : houses)
    {
        std::cout << "House number " << house.number
            << " has " << (house.stories * house.roomsPerStory)
            << " rooms.\n ";
    }           
    return 0;
}

/*
    Note the extra set of braces that are required 
    (to begin initialization of the C-style array member inside the std::array struct).

    Within those braces, we can then initialize each element individually, each inside its own set of braces.

    This is why you'll see std::array initializers with an extra set of braces when the element type
    requires a list of values and we are not explicitly providing the element type as part of the initializer.
*/