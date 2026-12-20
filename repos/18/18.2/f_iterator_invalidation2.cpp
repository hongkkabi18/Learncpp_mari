#include <iostream>
#include <vector>

int main()
{
    std::vector v { 1, 2, 3, 4, 5, 6, 7 };

    auto it { v.begin() };

    ++it; // move to second element
    std::cout << *it << '\n'; // ok: prints 2

    v.erase(it); // erase the element currently being iterated over

    // erase() invalidates iterators to the erased element (and subsequent elements)
    // so iterator "it" is now invalidated

    /*
        The erase() function returns an iterator to the element one past the erased element
        (or end() if the last element was removed).
        There for we can fix like this:

        it = v.erase(it); // now ok, prints 3
    */

    ++it; // undefined behavior
    std::cout << *it << '\n'; // undefined behavior

    return 0;
}

/*
    i don't know why but it works..?

    gdb is crashed but... idk....

    -PMR-

    I'm a little confused. Let's say we have an iterator x from the vector z. 
    If destroy the element at x, does the address x points to get a new element or is it left empty?

    -Alex-

    Vectors must be contiguous, so they can't have any gaps. 
    If an element from the middle is removed, one of two things will happen:

    If the vector is not reallocated, the elements to the right must be shifted left to fill the gap. 

    Any iterators to the right of the removed elements are now invalidated, 
    because the may be pointing to an element that is now past the end of the vector.

    If the vector is reallocated, all elements get a new address and all iterators are now invalid.

    Vectors really aren't the best choice if you're doing lots of adding or erasing in the middle.
*/