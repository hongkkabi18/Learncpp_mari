#include <iostream>
#include <string>
#include <string_view>

int main()
{
    std::string name { "mari" };
    std::string_view sv { name };   // sv is now viewing name

    std::cout << sv << '\n';    // prints mari

    sv = "kabbi";   // sv is now viewing "kkabi" ( does not change name )

    std::cout << sv << '\n';    // print kabbi
    std::cout << name << '\n';  // print mari

    return 0;
}

