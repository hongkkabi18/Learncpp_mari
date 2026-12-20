#include <iostream>
#include <iterator>
#include <algorithm>

int main()
{
    int array[] { 6, 3, 2, 9, 7, 1, 5, 4, 8 , 11, 22 , 33 ,55, 999, 100, 2000, 50};
    constexpr int arrayLength { std::size(array) };
    
    for(int index { 0 }; index < arrayLength - 1; ++index)
    {
        for(int inner_index { index }; inner_index < arrayLength - 1; ++ inner_index)
        {
            if (array[index] > array[inner_index+1])
            {
                std::swap(array[index], array[inner_index+1]);
            } 
        }
    }

    for (const auto& e : array)
    {
        std::cout << e << ' ';
    }

    return 0;
}

