/*
Initialize a std::vector with the following values: ‘h’, ‘e’, ‘l’, ‘l’, ‘o’. 
Then print the length of the array (use std::size()). 
Finally, print the value of the element with index 1 using the subscript operator and the at() member function.

The program should output the following:

The array has 5 elements.
ee

*/

#include <iostream>
#include <vector>



int main()
{
    std::vector<char> hello { 'h', 'e', 'l', 'l', 'o' };
    std::cout << "The array has " << std::size(hello) << " elements\n";
    
    std::cout << hello[1] << hello.at(1) <<'\n';

    return 0;
}