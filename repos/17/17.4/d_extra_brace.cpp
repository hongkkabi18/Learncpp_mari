#include <array>

struct House
{
    int number{};
    int stories{};
    int roomsPerStory{};
};

int main()
{
    constexpr std::array<House, 3> houses {
        { // extra set of braces to initialize the C-style array member with implementation_defined_name
        { 13, 1 ,7 }, // initializer for array element 0
        { 14, 2, 5 }, // initializer for array element 1
        { 15, 2, 4 }  // initializer for array element 2
        }
    };

    return 0;
}