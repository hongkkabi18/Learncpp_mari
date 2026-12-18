#include <array>

struct House
{
    int number{};
    int stories{};
    int roomsPerStory{};
};

int main()
{   
    // doesn't work
    constexpr std::array<House, 3> houses { // we're telling the compiler that each element is a House
        { 13, 1, 7 }, // but not mentioning it here -> It's a initializer for C-style array member
        { 14, 2, 5 },                               // with implementation_defined_name
        { 15, 2, 4 },
    };

    return 0;
}

/*
    A std::array is defined as a struct that contains a single C-style array member
    (whose name is implementation defined) like this:

    template<typename T, std::size_t N>
    struct array
    {
        T implementation_defined_name[N]; // a C-style array with N elements of type T
    }
*/

/*
    The compiler will interpret { 13, 1, 7 } as the initializer for the first member of houses,
    which is the C-style array with the implementation defined name.
*/