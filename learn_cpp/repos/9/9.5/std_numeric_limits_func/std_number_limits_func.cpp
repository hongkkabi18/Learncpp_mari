#include <iostream>
#include <limits> // for std::numeric_limits

void ignoreLine()
{    

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}


double getDouble()
{
    std::cout << "Enter a decimal number: ";
    double x{};
    std::cin >> x;

    ignoreLine();
    return x;
}



// std::numeric_limits<std::streamsize>::max() returns the largest value that can be stored in a variable of type std::streamsize