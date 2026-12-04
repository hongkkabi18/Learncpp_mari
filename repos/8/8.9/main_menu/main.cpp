#include <iostream>

int main()
{
    // selection must be declared outside while-loop, so we can use it later
    int selection {}; // value initialized to 0
    bool invalid {true};
    while (invalid)
    {
        std::cout << "Please make a selection: \n";
        std::cout << "0) you m0nster!\n";
        std::cout << "1) Addition\n";
        std::cout << "2) Subtraction\n";
        std::cout << "3) Multiplication\n";
        std::cout << "4) Division\n";
        
        std::cin >> selection;
        invalid = ( selection < 1 || selection > 4 )
    }

    // do something with selection here
    // such as a switch statement

    std::cout << "You selected option #" << selection << '\n';

    return 0;
}