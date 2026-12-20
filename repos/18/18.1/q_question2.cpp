#include <algorithm>
#include <iostream>
#include <iterator>

int main()
{
    int array[6] { 30, 60, 20, 50, 40, 10};

    for (int index { 0 }; index < (std::size(array)-1); ++index)
    {
        int bigIndex {index};
        for (int currentIndex { bigIndex + 1 }; currentIndex < std::size(array); ++currentIndex)
        {
            if (array[bigIndex] < array[currentIndex])
            {
                std::swap(array[bigIndex], array[currentIndex]);
            }
        }
    }

    for (int i { 0 }; i < static_cast<int>(std::size(array)); ++i)
    {
        std::cout << array[i] << ' ';
    }
    
    std::cout << '\n';

    return 0;
}