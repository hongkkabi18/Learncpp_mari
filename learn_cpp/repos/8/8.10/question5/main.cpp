/*
3 fizz
5 buzz
7 pop
3&5 fizz buzz
3&7 fizz pop
5&7 buzz pop
3&5&7 fizz buzz pop


/* 3 하고 5 하고 7 하고 아닌거 

void fizzbuzzpop( int xx )
{
    for(int ii{ 1 }; ii <= xx; ++ii)
    {
    bool fizz { ii % 3 }
    bool buzz { ii % 5 }
    bool pop  { ii % 7 }
    if !(fizz && buzz %% pop)
    if !(fizz && buzz)
    if !(fizz && pop)
    if !(buzz && bpop)    
    }
}
*/
#include <iostream>

void fizzbuzzpop(int count)
{
    for(int ii{ 1 }; ii <= count; ++ii)
    {
        bool printed{ false };
        if ( ii % 3 == 0)
        {
            std::cout << "fizz";
            printed = true;
        }
        if ( ii % 5 == 0)
        {
            std::cout << "buzz";
            printed = true;
        }
        if ( ii % 7 == 0)
        {
            std::cout << "pop";
            printed = true;
        }
        if (!printed)
            std::cout << ii;
    
        std::cout << '\n';
    }
}