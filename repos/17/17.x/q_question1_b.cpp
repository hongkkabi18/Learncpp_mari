#include <iostream>

void printArray(int array[])
{
    for (int element : array)
    {
        std::cout << element << ' ';
    }
}

int main()
{
    int array[] { 9, 7, 5, 3, 1 };

    printArray(array);

    std::cout << '\n';

    return 0;
}

/*
    `array` decays to a pointer when it is passed to `printArray()`.
    
    Range-based for-loops can't work with a pointer to an array
    because the size of the array isn't known.
*/