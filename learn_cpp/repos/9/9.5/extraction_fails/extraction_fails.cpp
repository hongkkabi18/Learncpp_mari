#include <iostream>
#include <limits>



void ignoreLine()
{    
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    // std::cin.ignore -- will remove
    // std::numeric_limits<std::streamsize>::max()
    // -- returns the largest value that can be stored in a variable of type std::streamsize
}


double getDouble()
{
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter a decimal number: ";
        double x{};
        std::cin >> x;

        if (!std::cin)  // if the previous extraction failed
        {
            std::cin.clear();   // put us back in 'normal' operation mode
            ignoreLine();       // and remove the bad input
            continue;
        }


        ignoreLine();
        return x;
    }
}