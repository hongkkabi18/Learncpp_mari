#include <iostream>
#include <vector>

int main()
{
    std::vector prime { 2, 3, 5, 6, 7 };
    std::cout << "Length: " << std::size(prime); // C++17, returns length as type `size_type` (alias for `std:;size_t`)

    return 0;
}