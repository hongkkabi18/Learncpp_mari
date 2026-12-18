/*
    If you compile this in C++17, you'll likely get some error about
    
    - "class template argument deduction failed" or 
    - "cannot deduce template arguments"         or 
    - "No viable constructor or deduction guide".

    This is because in C++17, CTAD doesn't know how to deduce the template arguments for aggregate class templates.

    To address this, we can provide the compiler with a deduction guide, which tells the compiler how to
    deduce the template arguments for a given class template.
*/

template <typename T, typename U>
struct Pair
{
    T first {};
    U second {};
};

// Here's a deduction guide for our Pair (needed in C++17 only)
// Pair objects intialized with arguments of type T and U should deduce to Pair<T, U>
template <typename T, typename U>
Pair(T, U) -> Pair<T, U>;

int main()
{
    Pair<int, int> p1 { 1, 2 }; // explicitly specify class template Pair<int, int> (C++11 onward)
    Pair p2 { 1, 2 };           // CTAD used to deduce pair<int, int> from the initializers (C++17)

    return 0;
}