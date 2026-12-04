#include <iostream>
#include <stdio.h> // test


int main()
{
    std::cout << " Input a keyboard character: ";   //  assume "a b"

    char ch{};  // --> char initialize
   
    std::cin.get(ch);   //  extract a, leaves " b\n" in stream
    std::cout << " You enterd: " << ch << '\n';
   
    std::cin.get(ch);   //  extreact space, leaves "b\n" in stream
    std::cout << " You entered: " << ch << '\n';
    
    printf("hello, this is c inside c++ ! fucking awesome !!");     // test 
    
    return 0;
}   