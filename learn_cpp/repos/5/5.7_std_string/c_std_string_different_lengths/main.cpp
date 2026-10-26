#include <string>
#include <iostream>

int main()
{
    std::string name { "Alex" };    //  initialize name with string literal "Alex"
    std::cout << name << '\n';

    name = "Jason"; // change name to a longer string
    std::cout << name << '\n';

    name =  "may"  ;   // change name to a shorter string
    std::cout << name << '\n';

    return 0;
}