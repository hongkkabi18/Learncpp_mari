#include <iostream>
#include <string>

const std::string& getProgramName() // returns a const reference
{
    static const std::string s_programeName{ "Calculator" }; // has static duration, destroyed at end of program

    return s_programeName;
}

int main()
{
    std::cout << "This program is named " << getProgramName();
    
    return 0;
}