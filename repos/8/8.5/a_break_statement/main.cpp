#include <iostream>

void printDigitName(int x)
{
    switch (x) // x evaluates to 2
    {
    case 1:
        std::cout << "one";
        break;
    case 2:
        std::cout << "two"; // execution starts here
        break;              // jump to the end of the switch block
    default:
        std::cout << "Unknown";
        break;
    }

    // execution continues here
    std::cout << " ah-ha-ha";
}

int main()
{
    printDigitName(2);
    std::cout <<'\n';

    return 0;
}