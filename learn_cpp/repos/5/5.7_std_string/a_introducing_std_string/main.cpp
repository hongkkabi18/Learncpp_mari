#include <string>   // allows use of std::string

int main()
{
    //std::string name {};    // empty string
    std:: string name { "Alex" };   // initialize name with string literal " ALEX "
    name = "John";  // change name to "John"

    std::string myID{ "45" };   // "45" is not the same as integer 45!

    return 0;
}