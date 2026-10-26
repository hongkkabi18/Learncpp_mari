#include <iostream>
#include <limits> // for std::numeric_limits

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}


// returns true if extraction failed, false otherwise
bool clearFailedExtraction()
{
    // Check for failed extraction
    if (!std::cin) // If the previous extraction failed
    {
        if (std::cin.eof()) // If the user ented an EOF
        {
            std::exit(0); // Shut down the program now
        }

        // Let's handle the failur
        std::cin.clear(); // Put us back in 'normal' operation mode
        ignoreLine(); // And remove the bad input

        return true;
    }
    
    return false;
}