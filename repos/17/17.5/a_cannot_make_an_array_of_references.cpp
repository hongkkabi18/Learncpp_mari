/*
    However, because references are not objects, you cannot make an array of references.
    The elements of an array must be assignable, and references can't be reseated.
*/

#include <array>
#include <iostream>

int main()
{
    int x { 1 };
    int y { 2 };
    std::array<int, 5> a {};
    [[maybe_unused]] std::array<int&, 2> refarr { x , y }; // compile error: cannot define array of references

    int& ref1 { x };
    int& ref2 { y };
    [[maybe_unused]] std::array valarr { ref1, ref2 }; // ok: this is actually a std::array<int, 2>, not an array of references

    return 0;
}

