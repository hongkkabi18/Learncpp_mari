#include <bitset> // for std::bitset
#include <iostream>

// using namespace std;

int main()
{
    // std::bitset<8> means we want to store 8 bits
    std::bitset<8> bin1{ 0b1100'0101 };     // binary literal for binary 1100 0101
    std::bitset<8> bin2{ 0xC5 };            // hexadecimal literal for binary 1100 0101

    std::cout << bin1 << '\n' << bin2 << '\n';
    std::cout << std::bitset<4>{ 0b1010 } << '\n';  // creat a temorary std::bitset and print it

    return 0;
}