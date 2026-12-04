#include <iostream>
#include <vector>

int main()
{
    std::vector v { 0, 1, 2 }; // create vector with 3 elements
    std::cout << "The length is: " << v.size() << '\n';

    v.resize(5);
}