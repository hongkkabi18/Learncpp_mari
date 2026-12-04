/*
    In C++20, std::ssize() function to get the length of std::string as
    a large signed integral type (usally std::ptrdiff_t)
*/

#include <iostream>
#include <string>

int main()
{
    std::string name { "mari" };
    std::cout << name << " has " << std::ssize(name) << " charaacters\n";

    return 0;
}