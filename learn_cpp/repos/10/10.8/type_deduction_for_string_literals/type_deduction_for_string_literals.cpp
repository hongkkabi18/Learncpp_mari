#include <string>
#include <string_view>

int main()
{
    using namespace std::literals; // easiest way to access the s and sv suffixes

    auto s1 { "goo"s }; // "goo"s is a std::string_literal, so s1 will be deduce as a std::string
    auto s2 { "moo"sv }; // "moo"sv is a std:;string_view_literal, so s2 will be deduced as a std::string_view 

    return 0;
}