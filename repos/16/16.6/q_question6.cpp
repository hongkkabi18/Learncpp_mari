/*
3 fizz
5 buzz
7 pop
11 bang
13 jazz
17 pow
19 boom
*/

#include <iostream>
#include <vector>
#include <string>
#include <string_view>

void fizzbuzz(const std::vector<int>& divisors, const std::vector<std::string_view>& words, int number)
{   
    for(std::size_t product { 1 }; product <= number; ++product)
    {
        bool printed { false };
        
        for(std::size_t index { 0 }; index < divisors.size(); ++index )
            if(product % divisors[index] == 0)
            {
                std::cout << words[index];
                printed = true;
            }
            if (!printed)
            {
                std::cout << product;
            }
        std::cout << '\n';
    }
}

int main()
{   
    std::vector<int> divisors { 3, 5, 7, 11, 13, 17, 19 };
    std::vector<std::string_view> words { "fizz", "buzz", "pop", "bang", "jazz", "pow", "boom" };
    
    fizzbuzz(divisors, words, 38);

    return 0;
}