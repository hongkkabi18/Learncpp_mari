#include <iostream>
#include <limits>



void ignoreLine()
{    
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}


double getDouble()
{
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter a decimal number: ";
        double x{};
        std::cin >> x;

        bool success { std::cin }; // Remember whether we had a successful extraction 
        std::cin.clear(); // put us back in 'normal' operation mode
        ignoreLine(); // and remove the bad input
            
        if( success )
        return x;
    }
}