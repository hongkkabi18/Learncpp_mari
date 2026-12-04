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
    constexpr std::array<House, 3> houses {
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