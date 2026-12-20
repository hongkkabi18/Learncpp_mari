/*
    Much like pointers and references, iterators can be left "dangling" 
    if the elements being iterated over change address or are destroyed.

    When this happens, we say the iterator has been invalidated.
    Accessing an invalidated iterator produces undefined behavior.
*/

#include <iostream>
#include <vector>

int main()
{
    std::vector v { 0, 1, 2, 3 };
    
    for (auto num : v) // implicitly iterates over v
    {
        if (num % 2 == 0)
        {
            v.push_back(num + 1);
        }
    }

    for (auto num : v) // implicitly iterates over v
    {
        std::cout << num;    
    }
    
    return 0;
}