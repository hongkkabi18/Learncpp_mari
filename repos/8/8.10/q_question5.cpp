#include <iostream>

void fizzbuzz(int count)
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

int main()
{
    fizzbuzz(150);

    return 0;
}