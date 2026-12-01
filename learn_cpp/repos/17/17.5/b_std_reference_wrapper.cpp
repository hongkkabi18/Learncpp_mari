/*
    std::reference_wrapper is a a standard library class template
    that lives in the <functional> header.
    It takes a type template argument T, and then behaves like a
    modifiable lvalue reference to T.

    std::refence_wrapper
    - Operator= will reseat a std::reference_wrapper (change which object is being referenced).
    - std::refenrece_wrapper<T> will implicitly convert to T&.
    - The get() member function can be used to get a T&.
*/

#include <array>
#include <functional> // for std::reference_wrapper
#include <iostream>

int main()
{
    int x { 1 };
    int y { 2 };
    int z { 3 };
    
    std::array<std::reference_wrapper<int>, 3> arr { x, y, z };
    
    arr[1].get() = 5; // modify the object in array element 1
    std::cout << arr[1] << y << '\n'; // show that we modified arr[1] and y, prints 55

    return 0;
}