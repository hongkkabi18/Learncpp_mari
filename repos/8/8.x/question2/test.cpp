#include <iostream>

bool isPrime(int x)
{   
    if (x <= 1)
        return false;

    for (int test { 2 }; test*test < x; ++ test) 
    {
        if (x % test == 0)
            return false;
    }

    return true;
}

int main()
{
    std::cout << isPrime(5);

    return 0;
}
