/*
    Unlike the standard library container classes (which use unsigned indics of type std::size_t only),
    the index of a C-style array can be a value of any integral type (singed or unsigned) or an unscoped enumeration.

    This means that C-style arrays are not subject to all of the sign conversion indexing issues that the standard library container classes have!
*/

#include <iostream>

int main()
{
    const int arr[] { 9, 8, 7, 6, 5 };

    int s { 2 };
    std::cout << arr[s] << '\n'; // okay to use signed index

    unsigned int u { 2 };
    std::cout << arr[u] << '\n'; // okay to use unsigned index

    return 0;
}