
/*
    Starting in C++17, when instanting an object from a class template, the compiler can deduce the template
    types from the types of the object's initializer (this is called called `class template argument deduction` or `CTAD`)
*/

#include <utility> // for std::pair

int main()
{ 
    std::pair<int, int> p1 { 1, 2 }; // explicitly specify class template std::pair<int, int> (C++ onward)
    std::pair p2 { 1, 2 };           // CTAD used to deduce std::pair<in, int> from the initializers (C++17)


    // `CTAD` is only performed if no template list is present. Therefore, both of the following are errors
    
    // std::pair<> p1 { 1, 2 };      // error: too few template arguments, both arguments not deduced
    // std::pair<int> p2 { 3, 4 };   // error: too few template arguments, second argument not deduced 


    // Since `CTAD` is form of type deduction, we can use literal suffixes to change the deduced type
    
    std::pair p3 { 3.4f, 5.6f }; // deduced to pair<float, float>
    std::pair p4 { 1u, 2u };     // deduced to pair<unsigned int, unsigned int>

    return 0;
}