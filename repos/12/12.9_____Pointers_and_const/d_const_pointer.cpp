/*
    A const pointer is a pointer whose address can not be changed after initialization.
*/

int main()
{
    int x { 5 };
    int y { 6 };
    
    int* const ptr { &x }; // const after the asterisk means this is a const pointer
    ptr = &y; // error: once initialized, a const pointer can not be changed.
    
    *ptr = 6; // okay: the value being pointed to is non-const
    
    return 0;
}