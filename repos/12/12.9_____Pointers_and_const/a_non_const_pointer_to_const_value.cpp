int main()
{
    const int x { 5 }; // x is now const
    int* ptr { &x };   // compiler error: cannot convert from const int* to int*

    return 0;
}

/*
    we can't set a normal pointer to point a const variable

    This make sense: a const variable is one whose value cannot be changed.
    Allowing the programmer to set a non-const pointer to const value would allow the programmer to
    derefence the pointer and change the value. That would would violate the const-ness of the variable.
*/