/*
    In general programming, an aggregate data type(also called an aggregate) is any type that can contain multiple data members.

    Some types of aggregates allow members to have different type  (e.g. structs),
    while others require that all members must be of a single type (e.g. arrays).

    
    To simplify a bit, an aggregate in C++ is either a C-style array, or a class type(struct, class or union) that has:

        - No user-declared constructors
        - No private or protected non-static data members
        - No virtual functions

    The popular type std::array is also an aggregate.
*/