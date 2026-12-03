/*
    Just like std::array, when declaring a C-style array, the length of the array must be a const expression
    (of type std::size_t, though this typically doesn't matter)


    -Tips-
    Some compilers may allow creation of arrays with non-constexpr lengths, for compatibility with a C00 feature called
    variable-length arrays(VLAs).

    Variable-length-arrays are not valid C++, and should not be used in C++ programs.
*/