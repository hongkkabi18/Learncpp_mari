#include <iostream>
#include <foolib.h> // a third-party library we installed outside our project directory, thus angled brackets used

int get(long)
{
    return 1;
}


int main()
{
    using namespace foo; // want to access Foo:: qualifed names without typing the foo::prefix

    std::cout << a << '\n'; // uses foo::a
    std::cout << get(0) << '\n'; // calls ::get(long)

    return 0;
}