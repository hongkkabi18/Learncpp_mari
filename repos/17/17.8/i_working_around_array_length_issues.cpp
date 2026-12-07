/*
    Historically, programmers have worked around the lack of array length information via one of two methods

    First, we can pass in both the array and the array length as seperate arguments
*/

#include <cassert>
#include <iostream>

void printElement2(const int arr[], int length)
{
    assert(length > 2 && "printElement2: Array too short"); // can't static_assert on length

    std::cout << arr[2] << '\n';
}

int main()
{
    constexpr int a[] { 3, 2, 1 };
    printElement2(a, static_cast<int>(std::size(a)));   // ok
    
    constexpr int b[] { 7, 6 };
    printElement2(b, static_cast<int>(std::size(b)));   // will trigger assert

    return 0;
}

/*
    The caller need to make sure that the array and array length are paired 
    -- if the wrong value for length is passed in, the function will still malfunction.

    There are potentail sign conversion issues if you're using std::size() or a function that returns a length as std::size_t.

    Runtime asserts only trigger when encountered at runtime. If our testing path doesn't cover all calls the function,
    there'sa risk of shipping a program to the customer that will assert when they do something we didn't explicitly test for.
    In modern C++, we'd want to use static_assert for compile-time validation of the array length of constexpr arrays, but there's no easy way
    to do this (as function parameters can't be constexpr, even in constexpr or consteval functions!).

    This method only works if we're making an explicit function call. If the function call is implicit 
    (e.g. we're calling an operator with the array as an operand), then there's no opportunity to pass in the length. --> implicit calls..? where???
*/

/*
    Second, if there is an element value that is not semantically valid (e.g. a test score of -1),
    we can instead mark the end of the array using an element of that value.

    That way, the length of the array can be calculated by counting 
    how many elements exist between the start of the array and this terminating element.
    The array can also be traversed by iterating from the start until we hit the terminating element.
    The nice thing about this method is that it works with implicit function calls.
*/

/*
    -Key insight
        C-style strings (which are C-style arrays) use a null-terminator to mark the end of the string, so that they can be
        traversed even if they have decayed.
*/

/*
    But this method has a number of issues
        If the terminating element does not exist, traversal will walk right off the end of the array, causing undefined behavior.
        
        Functions that traverse the array need special handling for the terminating element
        (e.g. a C-style string print function needs to know not to print the terminating element).

        There is a mismatch between the actual array length and the number of semantically valid elements.
        If the wrong length is used, the semantically invalid terminating element may be "processed".

        This approach only works if a semantically invalid value exists, which is often not the case.
*/