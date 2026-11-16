#include <vector>

int main()
{
    // List construction (uses list constructor)
    std::vector<int> primes { 2, 3 ,5, 7 };     // vector containing 4 int elements with values 2, 3, 5, and 7

    std::vector vowels { 'a', 'e', 'o', 'u' };  // vector containing 5 char elements with values 'a', 'e', 'i', 'o', and 'u'
                                                // Uses CTAD (C++17) to deduce element type char (preferred).
                                                
    return 0;
}


/*
    Containers have special constructor called list constructor that allows us to construct an instance of the constainer using an initializer list.
*/