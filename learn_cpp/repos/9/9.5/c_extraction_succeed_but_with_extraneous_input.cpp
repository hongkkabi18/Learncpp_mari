/*
Enter a decimal number: 5*7 --> 5 extract and *7\n leave in the buffer.

solution -> ignore extraneous characters 
*/

#include <iostream>
#include <limits>


int main()
{
    std::cin.ignore(100, '\n'); // clear up to 100 characters out of the buffer, or until a '\n' character is removed
                                // remove up to 100 characters

    // To ignore all characters up to the next '\n'
    // std::numeric_limits<std::streamsize>::max() to std::cin.ignore()

    // std::numeric_limits<std::streamsize>::max() return the largest value that can be stored in a variable of type std::streamsize
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}  

