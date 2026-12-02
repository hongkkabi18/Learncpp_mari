/*
    std::ws input manipulator tells std::cin to ignore any leading whitespace before extraction.
    Leading whitespace is any witespace character (spaces, tabs, newlines) that occur at the start of the string.
*/

#include <iostream>
#include <string>

int main()
{
    std::cout << "Pink 1 or 2: ";
    int choice{};
    std::cin >> choice;

    std::cout << "Now enter your name: ";
    std::string name{};
    std::getline(std::cin >> std::ws, name);   // note : no std::ws here

    std::cout << "Hello, " << name << ", you picked " << choice << '\n';

    return 0;
}