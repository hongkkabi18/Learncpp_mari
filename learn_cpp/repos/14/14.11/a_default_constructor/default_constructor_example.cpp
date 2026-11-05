#include <iostream>

class Foo
{
public:
    Foo() // default constructor
    {
        std::cout << "Foo default constructed\n";
    }

};

int main()
{
    Foo foo{}; // No initialization values, calls Foo's default constructor

    return 0;
}