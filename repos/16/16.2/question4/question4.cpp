#include <iostream>
#include <vector>

std::vector<int> in ( 3 );

int main()
{
    for (int x { 0 }; x < 4; x++)
    {
        std::cout << "Enter 3 integeres: ";
        std::cin >> in[x];
    }
    
    std::cout << in [0] << ' ' << in [1] << ' ' << in [2] << '\n';
    std::cout << "The sum is: " << in[0] + in[1] + in[2] << '\n';
    std::cout << "The product is: " << in[0] * in[1] * in[2] << '\n';

    return 0;
}


    /*
    std::cout << "Enter 3 integers: ";
    std::cin >> in[0];
    std::cout << "Enter 3 integers: ";
    std::cin >> in[1];
    std::cout << "Enter 3 integers: ";
    std::cin >> in[2];
    */

    /*
    
    ERROR:
        C:/msys64/mingw64/include/c++/16.2.0/bits/stl_vector.h:1253: 
        constexpr std::vector<_Tp, _Alloc>::reference std::vector<_Tp, _Alloc>::operator[](size_type) [with _Tp = int; _Alloc = std::allocator<int>; reference = int&; size_type = long long unsigned int]: Assertion '__n < this->size()' failed.
    */