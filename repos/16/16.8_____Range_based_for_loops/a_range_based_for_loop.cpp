/*
    Range-based for loop (also called a for-each loop) that allows traversal of a container
    without having to do explicit indexing.

    --------------------------------------------------
    | for (element_declaration : array_object)       |
    |    statement;                                  |
    |                                                |
    --------------------------------------------------

    When a range_based for loop is encountered, the loop will iterate through each element
    in `array_object`.

    For each iteration, the value of the current array element will be assigned to the variable
    declared in `element_declaration` and then statement will execute.
   
*/

#include <iostream>
#include <vector>

int main()
{
    std::vector fibonacci { 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89 };

    for (int num : fibonacci) // iterate over array fibonacci and copy each value into `num`
        std::cout << num << ' ';

    std::cout << '\n';

    return 0;
}