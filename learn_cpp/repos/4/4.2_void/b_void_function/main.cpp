#include <iostream>


void write ( int x )    // void here means no return value
{
    std::cout << "The value of x is: " << x << '\n';
    // no return statement, because this function doesn't return a value
}


int main()
{
    write(2);

    return 0;
}