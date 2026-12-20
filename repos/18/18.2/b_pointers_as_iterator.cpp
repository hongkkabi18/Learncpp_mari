#include <array>
#include <iostream>

int main()
{
    std::array arr { 0, 1, 2, 3, 4, 5, 6 };
    std::size_t length { std::size(arr) };

    auto begin { &arr[0] };
    
    // note that this points to one spot beyond the last element
    //auto end { &arr[0]+ length };
    int* end { arr.data() + std::size(arr) };

    // for-loop with pointer
    for (auto ptr { begin }; ptr != end; ++ptr)
    {
        std::cout << *ptr << ' ';
    }

    return 0;
}