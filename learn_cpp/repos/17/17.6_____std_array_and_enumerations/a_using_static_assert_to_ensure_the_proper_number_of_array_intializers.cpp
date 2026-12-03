/*
    Whenever the number of initializers in a constexpr std::array can be reasonably sanity checked, you can do so using a static assert:
*/
#include <array>
#include <iostream>

enum StudentNames
{
    kenny, // 0
    kyle, // 1
    stan, // 2
    butters, // 3
    cartman, // 4
    max_students // 5
};

int main()
{
    constexpr std::array testScores { 78, 94, 66, 77 }; // oops, only 4 values

    // Ensure the number of test scores is the same as the number of studnets
    static_assert(std::size(testScores) == max_students); // compile error: static_assert condition failed
    
    std::cout << "Cartman got a score of " << testScores[StudentNames::cartman] << '\n'; // undefined behavior due to invalid index

    return 0;
}

/*
    That way, if you add a new enumerator later but forget to add a corresponding initializer to testScores,
    the program will fail to compile.

    You can also use a static assert to ensure two different constexpr std::array have the same length.
*/
