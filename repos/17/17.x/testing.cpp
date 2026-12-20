#include <iostream>

struct Player
{
    int score;
};

int main()
{
    Player a {};
    Player b {};
    
    a.score = 1;
    b.score = 2;

    std::cout << "a: " << a.score << '\n';
    std::cout << "b: " << b.score << '\n';

    return 0;
}