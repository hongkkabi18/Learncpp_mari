int main()
{
    const int prime[5] { 2, 3, 5, 7, 11 }; // prime has length 5
    /*
        We're explicitly telling the compiler the array has length 5, and then we're also initializing it with 5 elements.
        When we initialized C-style array with an initializer list, we can omit the length (in the array definition) and let
        the compiler deduce the length of the array from the number of initializers.
    */

    const int prime1[5] { 2 , 3 , 5, 7, 11 }; // prime1 explicitly defined to have length 5
    const int prime2[] { 2, 3, 5, 7, 11 };    // prime2 deduced by compiler to have length 5
    /*
        This only works when initializers are explicitly provided for all array members
    */

    //int bad[]; // error: the compiler will deduce this to be a zero-length array, which is disallowed!
    return 0;
}

/*
    When using an initializer list to initialize all elements of a C-style array, it's preferable to omit the length and let
    the compiler calculate the length of the array. That way, if initializers are added or removed, the length of the array will
    automatically adjust, and we are not at risk for a mismatch between the defined array length and number of initializers provided.
*/