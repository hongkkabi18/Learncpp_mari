/*Quiz time
Question #1
Write a short program where the user is asked to enter a single character. 
Print the value of the character and its ASCII code, using static_cast.

The program’s output should match the following:

Enter a single character: a
You entered 'a', which has ASCII code 97.*/

#include <iostream>


int main()
{

    std::cout << "Enter a single character:";

    char x{};
    std::cin >> x;

    int x_value { static_cast<int>(x) }; 

    std::cout << "You entered: '" << x << "', which has ASCII code " << x_value;
}