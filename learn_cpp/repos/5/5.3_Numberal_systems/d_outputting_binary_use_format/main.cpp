#include <format>   // c++20
#include <iostream>
#include <print>    // c++23

int main()
{
    std::cout << std::format("{:b}\n", 0b1010);     // c++20 {:b} formats the argument as binary digits
    std::cout << std::format("{:#b}\n", 0b1010);   // c++20 {:#b} formats the argument as 0b - prefixed binary digits
    
    //std::println("{:b} {:#b}", 0b1010, 0b1010);  // c++23, format/print two argumets (same as above)
    std::println("Hello");
    return 0;


    // g++ main.cpp -std=c++23 -lstdc++exp -o main
    //-lstdc++exp --> for #include <print>
}