#include <iostream>

//  returns the absolute values of x
int abs(int x)
{
    if( x < 0)
        return -x;  //  early return ( only when x < 0 )

    return x;
}

int main()
{
    std::cout << abs(4) << '\n';    // print 4
    std::cout << abs(-3) << '\n';   // print 3

    return 0;
}