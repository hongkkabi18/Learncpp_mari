/*
    A pointer to a const value (sometimes called a pointer to const for short) is a (non-const) pointer that points to a constant value.

    To declare a pointer to a const value, use the const keyword before the pointer's data type
*/

int main()
{
    const int x { 5 };
    const int y { 6 };

    const int* ptr { &x }; // okay: ptr is pointing to a "const int"
     *ptr = 6; // not allowed: we can't change a const value
    // Because the data type being pointed to is const, the value being pointed to can't be changed.


    ptr = &y; // okay: ptr now points at const int y
    // Because a pointer to const is not const itself (it just points to a const value),
    // we can change what the pointer is pointing at by assigning the pointer a new address.

    return 0;
}