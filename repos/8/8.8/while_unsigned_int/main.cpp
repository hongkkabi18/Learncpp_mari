#include <iostream>

int main()
{
    unsigned int count{ 10 }; // unsigned

    while (count >= 0)
    {
        if (count == 0)
        {
            std::cout << "blastoff!";
        }
        else
        {
            std::cout << count << ' ';
        }
        --count;
    }
    
    std::cout <<'\n';

    return 0;
}