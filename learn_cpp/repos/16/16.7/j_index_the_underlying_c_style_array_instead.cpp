/*
data() member function and index that instead
data() returns the array data as C-stype array
C-stype arrays allow indexing both signed and unsigned values, this avoids sign conversion issues.
*/

#include <iostream>
#include <vector>

int main()
{   
    using Index = std::ptrdiff_t;


    std::vector arr { 9, 7, 5, 3, 1 };

    auto length { static_cast<Index>(arr.size()) }; // in C++20, prefer std::size()
    for (auto index { length - 1}; index >= 0; --index)
    {
        std::cout << arr.data()[index] << ' '; // use data() to avoid sign conversion waring
    }
}