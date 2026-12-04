/*
Question #3

Invert the nested loops example so it prints the following:

5 4 3 2 1
4 3 2 1
3 2 1
2 1
1
*/

#include <iostream>

int main()
{   
    int hh {5};
    
    while (0 < hh)
    {
        std::cout << hh << ' ';
        
        int kk {hh-1}; 
        while ( 0 < kk )
        {
            std::cout << kk << ' ';
            --kk;
        }

        std::cout << '\n';
        --hh;
    }

return 0;
}


