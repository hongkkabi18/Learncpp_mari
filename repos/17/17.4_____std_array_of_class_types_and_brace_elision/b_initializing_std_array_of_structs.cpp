#include <iostream>
#include <array>

struct House
{
    int number {};
    int stories {};
    int roomsPerStory {};
};

int main()
{
    // use CTAD to deduce template arguments <House, 3>
    constexpr std::array houses {
            House { 13, 1, 7 },
            House { 14, 2, 5 },
            House { 15, 2 ,4 }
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
    We're using CTAD to deduce the type of the std::array as std::array<House, 3>

    We then provide 3 House objects as initializers, which works just fine.

    
    Each initializer requires us to list the element type
*/