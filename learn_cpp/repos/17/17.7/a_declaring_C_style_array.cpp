/*
    C-style arrays were inherited from the C language, and are built-in to the core language of C++
    (unlike the rest of array types, which are standard library container classes).

    Because they are the only array type natively supported by the language, 
    the standard library array container types (e.g. std::array and std::vector)
    are typically implemented using a C-style array.
*/

int main()
{
    // we use square brackets ([]) to tell the compiler that a declared object is a C-style array.
    // Inside the square brackets, we can optionally provide the length of the array, 
    // which is an integral value of type std::size_t that tells the compiler how many elements are in the array.
    
    int testScore[30] {}; // Defines a C-style array named testScore that contains 30 value-initialized int elements (no include required)

//  std::array<int, 30> arr {}; // For comparison, here's a std::array of 30 value-initialized int elements (requires #including <array>)

    return 0;
}

/*
    The length of C-style array must be at least 1.
    The compiler will error if the array length is zero, negative, or a non-integral value.

    C-style arrays dynamically allocated on the heap are allowed to have length 0.
*/