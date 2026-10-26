#include <iostream>
#include <string_view> // c++ 17
#include <string>  // my

// str provides read-only access to whatever argument is passed in
void printSV(std::string_view str) // now a std::string_view
{
    std::cout << str << '\n';
}

int main()
{
    using namespace std::string_literals;

    std::string_view s{ "Hello, world!" };  // now a std::string_view
    printSV(s);

    std::cout << "my sentence\n"s;  // " my - s suffix is a std::string literal"

    return 0;
}


// std::string_view s : provides read-only access to " Hello, world!"
//                                              with out making a copy of the string.

