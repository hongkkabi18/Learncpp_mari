#include <iostream>

struct Something
{
    int value[3] {}; // uses an array of 3 values
};

int main()
{
    Something something;
    something.value[0] = 5;
    std::cout << something.value[0] << '\n';

    return 0;
}