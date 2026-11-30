int main()
{
    int x { 5 };
    int y { 6 };
    int* const ptr { &x }; // const after the asterisk means this is a const pointer

    ptr = &y; // error: once initialized, a const pointer can not be changed.
    
    return 0;
}