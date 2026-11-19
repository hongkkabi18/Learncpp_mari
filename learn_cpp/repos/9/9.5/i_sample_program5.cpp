#include <iostream>
#include <limits>

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

/*
bool hasUnextractedInput()
{
    return !std::cin.eof() && std::cin.peek() != '\n';
}
*/

double getDouble()
{
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter a decimal number: ";
        double x {};
        std::cin >> x;

        bool success { std::cin }; // Remember whether we had a successful extraction
        std::cin.clear(); // Put us back in 'normal' operation mode (in case we failed)
        ignoreLine();     // Ignore any additional input on this line (regardless)

        if (success)      // If we actually extracted a value
            return x;
    }
}

char getOperator()
{
    std::cout << "Enter one of the following: +, -, *, or /: ";
    char op {};
    std::cin >> op;
    return op;
}

void printResult(double x, char operation, double y)
{
    std::cout << x << ' ' << operation << ' ' << y << " is ";

    switch (operation)
    {
    case '+':
        std::cout << x + y << '\n';
        return;
    case '-':
        std::cout << x - y << '\n';
        return;
    case '*':
        std::cout << x * y << '\n';
        return;
    case '/':
        std::cout << x / y << '\n';
        return;
    }
}

int main()
{
    double x { getDouble() };
    char operation { getOperator() };
    double y { getDouble() };

    printResult(x, operation, y);

    return 0;
}