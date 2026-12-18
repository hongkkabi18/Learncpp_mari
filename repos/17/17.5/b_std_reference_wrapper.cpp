/*
    std::reference_wrapper is a standard library class template that lives in the <functional> header.
    
    It takes a type template argument T, and then behaves like a modifiable lvalue reference to T.

    `std::refence_wrapper`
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

/*
    Note that we must use arr[1].get() = 5 and not arr[1] = 5.

    The latter is ambiguous, as the compiler can't tell if we intend to reseat the
    s>td::reference_wrapper<intto value 5 (something that is illegal anyway) or 
    change the value being referenced. Using get() disambiguates this.

    When printing arr[1], the compiler will realize it can't print a std::reference_wrapper<int>,
    so it will implicitly convert it to an int&, which it can print.
*/