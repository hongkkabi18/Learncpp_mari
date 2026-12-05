/*
    just like a reference to const, a pointer to const can point to non-const variable too.

    A pointer to const treates the value being pointed to as constant,
    regardless of whether the object at the address was initially defined as const or not
*/

int main()
{
    int x { 5 }; // non-const
    
    const int* ptr { &x }; // ptr points to a "const int"
    *ptr = 6; // not allowed: ptr points to a "const int" so we can't change the value through ptr
    
    x = 6; // allowed: the value is still non-const when accessed through non-const identifier x

    return 0;
}