/*
    Sadly this is wrong code. Because can't update the input routine to reject letters that already been guessed. So i go to s_solution5.cpp !!
*/
#include <iostream>
#include <vector>
#include "Random.h"

namespace WordList
{
    // Define your list of words here
    std::vector<std::string_view> words { "mystery", "broccoli", "account", "almost", "spaghetti", "opinion", "beautiful", "distance", "luggage" };

    std::string_view getRandomWord()
    {
        return words[Random::get<std::size_t>(0, words.size()-1)];
    }
}

// Store data -> RandomWord here
class Session
{
   private:
        std::string_view m_word { WordList::getRandomWord() };
    
    public:
        std::string_view getWord() const { return m_word; }
};

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// returns true if extraction failed false otherwise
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

char getLetter()
{
    while (true)
    {
        char letter {};
        std::cout << "Enter your next letter: ";
        std::cin >> letter;

        if (clearFailedExtraction() || letter < 'a' || letter > 'z')
        {   
            std::cout << "That wasn't a valid input. Try again\n";
            continue;
        }

        ignoreLine();
        return letter;
    }
}

void draw(const Session& s, char c)
{
    std::cout << '\n';
    
    static std::vector<bool> letters ( static_cast<int>(s.getWord().size()) );

    std::cout << "The word: ";
    for (size_t index { 0 }; index < s.getWord().size(); ++index)
    {
        if (s.getWord()[index] == c)
            letters[index] = true;
    }

    for (size_t index { 0 }; index < letters.size(); ++index)
    {
        if (letters[index] == true)
            std::cout << s.getWord()[index];
        else
            std::cout << '_';

    }

    std::cout << '\n';
}

int main()
{   

    std::cout << "Welcome to C++man (a variant of Hangman)\n";
    std::cout << "To win: guess the word.  To lose: run out of pluses.\n\n";

    Session session {};

    /*
        
    */
    for (int i { 0 }; i < 6; ++i)
    {
        char letter { getLetter() };
        std::cout << "You entered: " << letter << '\n';
        draw(session, letter);
    }
    
    return 0;
}
