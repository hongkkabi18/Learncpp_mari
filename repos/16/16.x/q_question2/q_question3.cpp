#include <iostream>
#include <utility>
#include <vector>

template <typename T>
void minAndMax(const std::vector<T>& v)
{
    // print array
    std::cout << "With array ( ";
    for(size_t index { 0 }; index < std::size(v); ++index)
    {
        if(index == std::size(v) - 1)
            std::cout << v[index];
        else
            std::cout << v[index] << ", ";
    }
    std::cout << " ) :\n";

    // min element
    T min_element { v[0] };
    std::size_t min_index { 0 };
    for(size_t index { 0 }; index < std::size(v); ++index)
    {
        if(min_element > v[index])
        {
            min_element = v[index];
            min_index = index;
        } 
    }
    std::cout << "The min element has index " << min_index << " and value " << min_element << '\n';

    // max element
    T max_element { v[0] };
    std::size_t max_index { 0 };
    for(size_t index { 0 }; index < std::size(v); ++index)
    {
        if(max_element < v[index])
        {
            max_element = v[index];
            max_index = index;
        } 
    }
    std::cout << "The max element has index " << max_index << " and value " << max_element << '\n';
}

int main()
{
std::vector v1 { 3, 8, 2, 5, 7, 8, 3 };
std::vector v2 { 5.5, 2.7, 3.3, 7.6, 1.2, 8.8, 6.6 };

minAndMax(v1);
minAndMax(v2);

return 0;
}