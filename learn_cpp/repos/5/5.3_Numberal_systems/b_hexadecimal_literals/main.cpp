#include <iostream>

int main()
{
    int bin{};  // assume 16-bit ints
    int num1 { 30 };
    bin = 0x0003;   //assign binary 0000 0000 0000 0001 to the variable
    std::cout << bin << '\n';


    return 0;
}