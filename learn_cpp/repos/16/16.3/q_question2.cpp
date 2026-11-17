/*
Question #2

a) What is size_type and what is it used for?

size_type is alias of size_t which is long integral type
size_type is container class member type.

solution
    size_type is a nested typedef that is an alias for the type used to store the length 
    (and indices, if supported) of a standard library container.

b) What type does size_type default to? Is it signed or unsigned?

unsigned

c) Which functions to get the length of a container return size_type?

size member function 
std::size non_member function

std::sszie -> int? so no.
*/