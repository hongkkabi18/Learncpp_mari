/* tip for tomorrow. Let's goooooo

    may be better to treat extraneous input as a failure case (rather than just ignoring it).

*/
#include <iostream>

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}


bool hasUnextractedInput()
{
    return !std::cin.eof() && std::cin.peek() != '\n';
}

/*
    std::cin.eof(): test for end-of-file
                    return true if the last input operation reach the end of the input stream.
                    ** last stream is \n ?? i don't get it. ** 

    std::cin.peek(): allows us to peek at the next character in the input stream without extracting it.
*/

double getDouble()
{
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter a decimal number: ";
        double x {};
        std::cin >> x;

        // NOTE: YOU SHOULD CHECK FOR A FAILED EXTRACTION HERE (see section below)

        // If there is extraneous input, treat as failure cases
        if (hasUnextractedInput())
        {
            ignoreLine(); // remove extraneous input
            continue;
        }

        return x;
    }
}
