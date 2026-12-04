/*
    The break statement cause a while loop, do-while loop, for loop, or switch statement
    to end, with execution continuing with the next statement after the loop or switch being broken out of.
*/

#include <iostream>

void printMath(int x, int y, char ch)
{
    switch (ch)
    {
    case '+':
        std::cout << x << " + " << y << " = " << x + y << '\n';
        break; // don't fall-throught to next case
    case '-':
        std::cout << x << " - " << y << " = " << x - y << '\n';
        break; // don't fall-throught to next case
    case '*':
        std::cout << x << " * " << y << " = " << x * y << '\n';
        break; // don't fall-throught to next case
    case '/':
        std::cout << x << " / " << y << " = " << x / y << '\n';
        break; // don't fall-throught to next case
    }
}

int main()
{
    printMath(2, 3, '+');

    return 0;
}