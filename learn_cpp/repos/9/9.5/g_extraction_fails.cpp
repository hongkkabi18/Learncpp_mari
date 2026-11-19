/*
input: a --> operator>> try extract 'a' to variable x, which type is double.
'a' can't be converted to a double, operator>> can't do the extraction.

two thing happend
1. 'a' is left in the buffer
2. std::cin goes into "failure mode" -> future requests for input extraction will sliently fail.


to get std::cin working properly again, we typically need to do three things
1. Detect that a prior extraction has failed
2. Put std::cin back in normal opreation mode
3. Remove the input that caused the failure (so the next extraction request doesn't fail in an identical manner).
*/

#include <iostream>
#include <limits>

bool ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main()
{                        
    if (std::cin.fail()) // If the previous extraction failed
    {
        // Let's handle the failure
        std::cin.clear(); // Put us back in 'normal' operation mode
        ignoreLine();
    }
}

/* 
    std::cin has a Boolean conversion indicating whether the last input succeed.

    if(!std::cin)
    {
        // Let's handle the failure
        std::cin.clear();
        ignoreLine();
    }
*/