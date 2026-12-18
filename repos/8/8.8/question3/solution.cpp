#include <iostream>

int main()
{   
    int column { 5 };    
    while ( column > 0 )
    {
        int row { column }; 
        while ( row > 0 )
        {
            std::cout << row-- << ' ';
        }
        std::cout << '\n';
        --column;
    }

return 0;
}