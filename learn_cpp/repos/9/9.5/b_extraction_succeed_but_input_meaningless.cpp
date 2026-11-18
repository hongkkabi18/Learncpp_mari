/*
solution: input validation
*/
#include <iostream>

char getOperator()
{
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter one of the following: +, -, *, or /: ";
        char operation {};
        std::cin >> operation;

        // Check wheter the usre entered meaningful input
        switch (operation)
        {
        case '+':
        case '-':
        case '*':
        case '/':
            return operation; // return it to the caller
        default: // otherwise tell the user what went wrong
            std::cout << "Ooops that input is invalid. Please try again.\n";
        }
    } // and try again
}