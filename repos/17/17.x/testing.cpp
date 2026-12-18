#include <iostream>
#include <vector>

namespace Potion
{
    enum Type
    {
        healing,
        mana,
        speed,
        invisibility,
    };
};

int charNumToInt(char c)
{    
    return c - '0';
}

int main()
{   

    std::vector<Potion::Type> m_inventory {};
    char input { '2' };
    std::cout << typeid(input).name();


    return 0;
}