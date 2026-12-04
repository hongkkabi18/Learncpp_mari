#include <iostream>
#include <string>

void printValue(int y)
{
    std::cout << y << '\n';
} // y is destroyed here

void printValue(std::string& y)
{
    std::cout << y << '\n';
} // y is destroyed here

int main()
{
    int x { 2 };
    printValue(x); // x is passed by value (copied) into parameter y (inexpensive)

    std::string s { "Hello, world!" }; // x is a std::string
    printValue(s); // x is passed by value (copied) into parameter y (expensive)

    return 0;
}