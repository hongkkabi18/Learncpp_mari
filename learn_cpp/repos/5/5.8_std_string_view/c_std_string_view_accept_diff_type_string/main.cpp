#include <iostream>
#include <string>
#include <string_view>

void printSV(std::string_view str)
{
    std::cout << str << '\n';
}

int main()
{
    printSV("Hello, world!") // call with C-style string literal

    std::string s2{ "Hello, world! "};
    printSV(s2);    // call with std::string_view

    std::string_view s3 { s2 };
    printSV(s3);    // call with std::string_view

    return 0;
}

