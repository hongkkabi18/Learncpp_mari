/*
after e
*/

#include <iostream>
#include <limits>

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

bool hasUnextractedInput()
{
    return !std::cin.eof() && std::cin.peek() != '\n';
}

double getDouble()
{
    while (true)
    {
        std::cout << "Enter a decimal number: ";
        double x {};
        std::cin >> x;

        if (hasUnextractedInput())
        {
            ignoreLine();
            continue;
        }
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