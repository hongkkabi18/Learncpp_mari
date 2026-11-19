/*
end-of-file (EOF)
in C++ EOF is an error state, not a character.

Since the intent of an keyboard-entered EOF character is to terminate the input stream, the best thing to do
is detect the EOF (via std::cin.eof()) and then terminate the program.
*/

#include <iostream>
#include <limits> // for std::numeric_limits

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// returns true if extraction failed, false otherwise
bool clearFailedExtarction()
{
    // Check for failed extraction
    if (!std::cin) // If the previous extraction failed
    {
        if (std::cin.eof()) // If the user entered an EOF
        {
            std::exit(0); // Shut down the program now
        }
    
        // Let's handle the failure
        std::cin.clear(); // Put us back in 'normal' operation mode
        ignoreLine();     // And remove the bad input
    
        return true;
    }

    return false;
}

