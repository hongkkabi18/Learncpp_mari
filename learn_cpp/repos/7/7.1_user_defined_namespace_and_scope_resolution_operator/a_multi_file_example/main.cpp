#include <iostream>

int doSomething(int x, int y); // forward declaration for doSomthing

int main()
{
    std::cout << doSomething(4, 3) << '\n'; // which doSomething?

    return 0;
}