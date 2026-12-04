#include <iostream>
#include <iterator>
#include <limits>

constexpr int g_perfectSquare[4] { 0, 1, 4, 9 };

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

bool clearFailedExtraction()
{
    if(!std::cin)
    {
        std::cin.clear();
        ignoreLine();
        return true;
    }

    return false;
}

int main()
{   
    int input {};

    while (input != -1)
    {   
    start:
        std::cout << "Enter a single digit integer, or -1 to quit: ";
        std::cin >> input;

        if (input == -1)
            {
                std::cout << "Bye";
                break;
            }

        if (clearFailedExtraction() == true || input > 9 || input < 0)
            continue;
        
        for(std::size_t index { 0 };  index < std::size(g_perfectSquare); ++index)
        {
            if (input == g_perfectSquare[index])
            {
                std::cout << input << " is a perfect square\n\n";
                goto start;
            }
        }

        std::cout << input << " is not a perfect square\n\n";
    }

    return 0;
}

// spagetti code, but i like it! It works ~_~

/*

    solution

    matchSquare function : if function called, compare input and array elements
    
    if found return true, or return false
    
    main
    {
        while(true)
        {
            if(matchSquare(input))
                " ok ";
            else
                " no ";
        }
    }   
*/