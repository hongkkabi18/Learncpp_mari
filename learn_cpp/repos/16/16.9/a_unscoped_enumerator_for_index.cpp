#include <vector>

namespace Students
{
    enum Names
    {
        kenny, // 0
        kyle,  // 1
        stan,  // 2
        butters, // 3
        cartman, // 4
        max_students // 5
    };
}

int main()
{
    std::vector testScores { 78, 94, 66, 77, 14 };

    testScores[Students::stan] = 76; // we are now updating the test score belonging to stan

    return 0;
}

/*
    enumerators are implicitly constexpr

    conversion of an enumerator to an unsigned integral type is not considered a narrowing conversion,
    thus avoid signed/unsigned indexing problems.
*/