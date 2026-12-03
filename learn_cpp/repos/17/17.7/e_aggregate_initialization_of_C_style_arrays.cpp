/*
    Just like std::array, C-style arrays are aggregates, which means they can be intiailized using aggregate initialization.

    As a quick recap, aggregate initialization allows us to directly initialize the members of aggregates.
    To do this, we provide an initializer list, which is a brace-enclosed list of comma-seperated initialization values.
*/

int main()
{
    int fibonnaci[6] = { 0, 1, 1, 2, 3, 5 }; // copy-list initialization using braced list
    int prime[5] { 2, 3, 5, 7 ,11 };         // list initialization using braced list (preffered)

    return 0;
}