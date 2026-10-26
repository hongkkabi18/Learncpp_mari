#include <iostream>

int main()
{
    unsigned u1 { 5 };

    int s1 { static_cast<int>(u1) };
    std::cout << s1 << '\n';    //  print 5

    int s2 { 5 };
    unsigned int u2 { static_cast<unsigned int>(s2) };
    std::cout << u2 << '\n'; // prints 5 

    return 0;
}