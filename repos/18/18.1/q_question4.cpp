#include <iostream>
#include <iterator>
#include <algorithm>

int main()
{
    int array[] { 6, 3, 2, 9, 7, 1, 5, 4, 8 };
    constexpr int arrayLength { std::size(array) };
    int terminatedEarly {};
    
    for(int index { 0 }; index < arrayLength - 1; ++index)
    {
        bool alreadySwap { true };

        for(int inner_index { 0 }; inner_index < arrayLength - 1 - index; ++inner_index)
        {
            if (array[inner_index] > array[inner_index+1])
            {  
                std::swap(array[inner_index], array[inner_index+1]);
                alreadySwap = false;
            } 
        }

        if (alreadySwap)
        {
            terminatedEarly = index + 1;
            break;
        }
    }

    std::cout << "Early termination on iteration " << terminatedEarly << '\n';
    for (const auto& e : array)
    {
        std::cout << e << ' ';
    }

    return 0;
}

