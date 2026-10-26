#include <string>
#include <string_view>
#include <iostream>

auto add(auto x, auto y)
{
    return x + y;
}

void doSomething(std::string_view)
{
    std::cout << "doSomething_function is executed" << '\n';
}

int main()
{
    std::cout << add(5,6) << '\n';
    
    std::string_view sv { "hello" };
    doSomething(sv);
    
    return 0;
}