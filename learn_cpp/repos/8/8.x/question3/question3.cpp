#include "random.h"  // Learn c++ 
#include <iostream>

bool hiLo()
{   
    int guess_number { Random::get(1, 100)};
    std::cout << "Let's play a game. I'm thinking of a number between 1 and 100. You have 7 tries to guess what it is." <<'\n';

    int i {};
    for (int t {0}; t < 7; ++t)
    {
        std::cin >> i;
        std::cout << "Guess #" << t << ": " << i << '\n';
        
        if (i > guess_number)
            std::cout << "Your guess is too high" << '\n';
        if (i < guess_number)
            std::cout << "Your guess is too low" << '\n';
        
        if ( i == guess_number)
        {
            std::cout << "Correct! You win!" << '\n';
            return true;
        }
    }        
    std::cout << "Sorry, you lose. The correct number was " << guess_number << '\n';
    return true;
}


int main()
{   
    hiLoAgain:
        
    while(hiLo())
    {   
    
        char answer {};
        std::cout << "Would you like to play again (y/n)?";
        std::cin >> answer;
            
        switch(answer)
        {
        case 'y':
            goto hiLoAgain;

        case 'n':
            std::cout << "Thank you for playing.";
            return 0;
        }
    }
    
    return 0;
}
