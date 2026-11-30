int main()
{
    const int x { 5 };
    const int y { 6 };

    const int* ptr { &x }; // okay: ptr is pointing to a "const int"
    
    *ptr = 6; // not allowed: we can't change a const value

    ptr = &y; // okay: ptr now points at const int y

    return 0;
}