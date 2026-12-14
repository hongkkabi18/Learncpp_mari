/*
    An assertion is an expression that will be true unless there is a bug in the program.

    If the expression evaluates to ture, the assertion statement does nothing.
    If the conditional expression evaluates to false, an error message is displayed and the program is terminated(via std::abort).
*/

#include <cassert> // for assert()
#include <cmath> // for std::sqrt
#include <iostream>

double calculateTimeUntilObjectHitsGround(double initialHeight, double gravity)
{
    assert(gravity > 0.0 && "aye, it's ground ~_~!"); // The obejct won't reach the ground unless there is positive gravity.

    if (initialHeight <= 0.0)
    {
        // The object is already on the ground. Or buried.
        return 0.0;
    }

    return std::sqrt((2.0 * initialHeight) / gravity);
}

int main()
{
    std::cout << "Took " << calculateTimeUntilObjectHitsGround(100.0, -9.8) << " second(s)\n";

    return 0;
}


/*
    assert(found && "Car could not be found in database");

    A string literal always evaluates to Boolean true. So if found is false, false && ture is false.
    If found is true, ture && true is true.

    Thus, logical AND-ing a string literal doesn't impact the evaluation of the assert.
*/