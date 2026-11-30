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
        { 13, 1 ,7 },
        { 14, 2, 5 },
        { 15, 2, 4 }
    };

    return 0;
}