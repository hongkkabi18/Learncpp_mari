#include <algorithm>
#include <iostream>
#include <iterator>

int main()
{
    int array[6] { 30, 60, 20, 50, 40, 10};

    std::sort(std::begin(array), std::end(array));

    for (int i { 0 }; i < static_cast<int>(std::size(array)); ++i)
    {
        std::cout << array[i] << ' ';
    }
    
    std::cout << '\n';

    return 0;
}