/*
    std::array can be defined with a length of 0
*/

#include <array>
#include <iostream>

int main()
{
    std::array<int, 0> arr {}; // creates a zero-length std::array
    std::cout << arr.empty();  // checks whether the container is empty

    return 0;
}

/*
    zero-length std::array is a special-case class that has no data.
    As such, calling any member function that accesses the data of a zero-length std::array(including operator[])
    will produce undefined behavior.
*/