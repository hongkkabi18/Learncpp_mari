/*Question #2

Modify the program you wrote for quiz #1 to use implicit type conversion instead of static_cast. How many different ways can you think of to do this?

Note: You should favor explicit conversions over implicit conversions, so don’t actually do this in real programs -- this is just to test your understanding of where implicit conversions can occur.

Show Solution*/



// ---- explicit conversions ---- 
//  char(x)
//  static_cast<int>(x)

// I have to do implicit
// so to implicit char -> int : how about using = copy initialize

#include <iostream>

void char_change_int(int x)
{
    std::cout << "', which has AsCII code " << x;
}

int main()
{

    std::cout << "Enter a single character:";
    
    char ch;
    std::cin >> ch;
    std::cout << "You ented: '" << ch;
    char_change_int(ch);

}