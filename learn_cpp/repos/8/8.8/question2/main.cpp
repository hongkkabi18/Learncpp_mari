/*
Write a program that prints out the letters a through z along with their ASCII codes.
Use a loop variable of type char.
*/

/* code 97 symbol 'a'  --> code 122 symbol 'z'*/


#include <iostream>

void print_a_to_z()
{   
    int code_a {97};
    while ( code_a < 123 )
    {   
        std::cout << static_cast<char>(code_a) << ' ';
        ++code_a;
    }
}


int main()
{   
    int  test_int = 98;
    char test_char = test_int;
    std::cout << "test_char: " << test_char << '\n' << '\n';

    print_a_to_z();

    return 0;

}