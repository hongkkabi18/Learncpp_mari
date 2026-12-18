#include <iostream>

double calculate(int num1, int num2, char c)
{
    switch (c)
    {
    case '+':
        std::cout << ( num1 + num2 );
        return;
    case '-':
        std::cout << ( num1 - num2 );
        return;
    case '*':
        std::cout << ( num1 * num2 );
    case '/':
        std::cout << ( num1 / num2 );
    case '%':
        std::cout << ( num1 % num2 );
    default:
        std::cout << "error occur";
        return 0;
    }
}

