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

/*
    std::string doesn't have enough memory to strong string, it will request additional memroy (at runtime) using a form
    of memory allocation known as dynamic memory allocation.
*/