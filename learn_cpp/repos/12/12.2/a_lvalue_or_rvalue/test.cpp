#include <iostream>
#include <string>
#include <string_view>

// T& is an lvalue reference, so this overload will be preferred for lvalues
template <typename T>
constexpr bool is_lvalue(T&)
{
    return true;
}

// T&& is an rvalue reference, so this overload will be preferred for rvalues
template <typename T>
constexpr bool is_lvalue(T&&)
{
    return false;
}


// A helper macro (#expr prints whatever is passed in for expr as text)
#define PRINTVCAT(expr) { std::cout << #expr << " is an " << (is_lvalue(expr) ? "lvalue\n" : "rvalue\n"); }

int getint() { return 5; }

int main()
{   
    std::string s { "std::string in side lvalue" };
    PRINTVCAT(s);

    PRINTVCAT(5);           // rvalue
    PRINTVCAT(getint());    // rvalue

    int x { 5 };
    PRINTVCAT(x);           // lvalue
    
    PRINTVCAT("fucking c-string baby!");    // lvalue
    PRINTVCAT(std::string {"this is string"}); // rvalue
    PRINTVCAT(std::string_view {"god damn, string_view"})

    PRINTVCAT(++x);         // lvalue
    PRINTVCAT(x++);         // rvalue
}