/*
    With a std::array, both the element type and array length are part of the type information of the object.
    Therefore, when we use a std::array as a function parameter, we have to explicitly specify both the element type and array length
*/

#include <array>
#include <iostream>

void passByRef(const std::array<int, 5>& arr) // we must explicitly specify <int, 5> here
{
    std::cout << arr[0] << '\n';
}

int main()
{
    std::array arr { 9, 7, 5, 3, 1 }; // CTAD deduces type std:array<int, 5>
    passByRef(arr);

    return 0;
}

/*
    CTAD doesn't (currently) work with function parameters, so we cannot just specify std::array here and
    let the compiler deduce the template arguments.
*/