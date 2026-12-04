/*
    Loop, a break statement can be used to end the loop early.
    Execution continue with the next statement after the end of the loop.
*/

#include <iostream>

int main()
{
    int sum { 0 };

    for (int count{ 0 }; count < 10; ++count)
    {
        std::cout << "Enter a number to add, or 0 to exit: ";
        int num{};
        std::cin >> num;

        // exit loop if user enters 0
        if (num == 0)
            break; // exit the loop now
        
        sum += num;
    }

    std::cout << "The sum of all the numbers you entered is: " << sum << '\n';

    return 0;
}