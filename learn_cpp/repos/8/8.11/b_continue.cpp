// continue statement provides a conveninet way to end the current iteration of a loop without terminating the entire loop.

#include <iostream>

int main()
{
    for (int count { 0 }; count < 10; ++count)
    {
        // if the number is divisible by 4, skip this iteration
        if ((count % 4) == 0)
            continue; //go to next iteration

        // If the number is not divisible by 4, kkep going
        std::cout << count << '\n';

        // The continue statement jumps to here
    }

    return 0;
}