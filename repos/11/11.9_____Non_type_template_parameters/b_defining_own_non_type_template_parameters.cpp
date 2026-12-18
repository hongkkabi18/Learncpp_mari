#include <iostream>

template <int N> // declare a non-type template parameter of type int named N
void print()
{
    std::cout << N << '\n'; // use value of N here
}

int main()
{
    print<5>(); // 5 is our non-type template argument

    return 0;
}

/*
    On line 3, we have our template parameter declaration. Inside the angled brackets, we're defining a non-type template
    parameter named N that will be a placeholder for a value of type int.

    On line 11, we have our call to function print(), which uses int value 5 as the non-type template argument.
*/

/* Instantiated function look like this:

template<>
void print<5>()
{
    std::cout << 5 << '\n';
}
*/