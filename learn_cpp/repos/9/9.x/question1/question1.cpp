#include <iostream>
#include "Random.h"
#include <limits>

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
        if (std::cin.eof()) // If the stream was closed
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

int getInt()
{
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter a decimal number: ";
        int x{};
        std::cin >> x;

        if (clearFailedExtraction())
        {
            std::cout << "Oops, that input is invalid, Please try again. \n";
            continue;
        }

        ignoreLine(); // Remove any extraneous input
        return x;     // Return the value we extracted
    }
}

char getChar()
{
    while (true) // Loop until user enter valid input
    {
        
        char ch{};
        std::cin >> ch;

        if(!clearFailedExtraction()) // we'll handle error messaging if extraction failed below
            ignoreLine();   //remove any extraneous input (only if extraction succeded)

        // Check whether the user entered meaningful input
        switch (ch)
        {
        case 'y':
        case 'n':
            return ch; // Return the entered char to the caller
        default: // Otherwise tell the user what went wrong
            std::cout << "Oops, that input is invalid. Please try again. \n";
        }
    }
}

// Returns true if the user won, false if they lost
// We don't use the return value in this program, but it doesn't add complexity to have it, and may be useful in a future update
// (e.g if we wanted to move the won/lost messages out of the function, or conditionalize other behavior based on won/lost)
bool playHilo(int guesses, int min, int max)
{
	std::cout << "Let's play a game. I'm thinking of a number between " << min << " and " << max << ". You have " << guesses << " tries to guess what it is.\n";
    const int number { Random::get(min, max) }; // this is the number the user needs to guess

    // Loop through all of the gueesses
    for (int count{ 1 }; count <= guesses; ++count)
    {
        std::cout << "Guess #" << count << ": ";
        int guess{ getInt() };
        //std::cin >> guess;

        if (guess > number)
            std::cout << "Your guess is too high.\n";

        else if (guess < number)
            std::cout << "Your guess is too low.\n";
        else // guess == number, so the user won
        {
            std::cout << "Correct! You win!\n";
            return true;
        }
    }

    // The user lost
    std::cout << "Sorry, you lose. The correct number was " << number << '\n';
    return false;
}

bool playAgain()
{
    // Keep asking the user if they want to play again until they pick y or n
    while (true)
    {
        
        std::cout << "Would you like to play again (y/n)? ";
        char ch{ getChar() };
        switch (ch)
        {
        case 'y': return true;
        case 'n': return false;
        }
    }
}

int main()
{
    constexpr int guesses { 7 }; // the user has this many guesses
    constexpr int min { 1 };
    constexpr int max { 100 };

    do
    {
        playHilo(guesses, min, max);
    } while (playAgain());

    std::cout << "Thank you for playing.\n";

    return 0;
}