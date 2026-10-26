#include <iostream>
#include <string>
#include <string_view>

int main()
{
    std::string a { "hellob" };
    std::string_view b = a;
    
    a = "spam";
    std::cout << b << '\n';

    return 0;
}