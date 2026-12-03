/*
    Just like std::array, C-style arrays can be const or constexpr. Just like other const variables,
    const arrays must be initialized, and the value of the elements cannot be changed afterward.
*/

#include <iostream>

namespace ProgrameData
{
    constexpr int square[5] { 1, 4, 9 , 16, 25 }; // an array of constexpr int 
}

int main()
{
    const int prime[5] { 2, 3, 5, 7 ,11 }; // an array of const int
    prime[0] = 17; // compile error: can't change const int

    return 0;
}