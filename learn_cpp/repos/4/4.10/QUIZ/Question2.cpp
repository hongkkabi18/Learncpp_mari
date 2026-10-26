/*
Question #2

A prime number is a whole number greater than 1 that can only be divided evenly 
by 1 and itself. Write a program that asks the user to enter a number 0 through 9 
(inclusive). If the user enters a number within this range that is prime (2, 3, 5, or 7),
 print “The digit is prime”. Otherwise, print “The digit is not prime”.
*/

#include <iostream>

int main()
{
    std::cout << " hey you, input a number  between ( 0 ~ 9 )";   /*    --> ask to user input   */
    
    int x{ };        /*   --> input variable memory   */
    std::cin >> x;   /*  --> input : 0 1 2 3 4 5 6 7 8 9     */
    
    if (x > 10)     /*  --> fail end this program   */
        std::cout << " x > 10 is not good man, try again !!!!";
        return 0;
    
    if ( x == 2 )
        std::cout << " The digit is prime.";

    else if ( x == 3 )
        std::cout << " The digit is prime.";
    else if ( x == 5 )
        std::cout << " The digit is prime.";
    else if ( x == 7 )
        std::cout << " The digit is prime.";

    else
        std::cout << "The digit is not prime.";
    
    return 0;
}
