/*
    One downside of using a C-style array is that the element's type must be explicitly specified.
    CTAD doesn't work because C-style arrays aren't class templates. And using auto to try to deduce
    the element type of an arary from the list of initializers doesn't work either
*/

int main()
{
    auto squares[5] { 1, 4, 9, 16, 25 }; // compile error: can't use type deduction on C-style arrays

    return 0;
}