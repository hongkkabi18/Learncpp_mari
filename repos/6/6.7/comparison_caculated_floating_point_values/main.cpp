#include <iostream>

int main()
{
    constexpr double d1 { 100.0 - 99.99 };  // should equal 0.01 mathematically
    constexpr double d2 { 10.0 - 9.99 };    // should equal 0.01 mathematically

    if ( d1 == d2 )
        std::cout << "d1 == d2" << '\n';
    else if ( d1 > d2 )
        std::cout << "d1 > d2" << '\n';
    else if ( d1 < d2 )
        std::cout << "d1 < d2" << '\n';

    return 0;
}

// m1 cant use gdb
//
// g++ -g -std=c++2b main.cpp
// gdb <a.out>
// run , run arg1
