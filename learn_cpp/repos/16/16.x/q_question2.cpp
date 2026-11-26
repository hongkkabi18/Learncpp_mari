#include <iostream>
#include <vector>
#include <cassert>

namespace Items
{
    enum Item
    {
        health_potion,
        torch,
        arrow,
        Max_item_number,
    };
}

std::vector itemNumber { 1, 5, 10 };

int main()
{
    assert(std::size(itemNumber) == Items::Max_item_number);
    
    int itemNumberProduct {};
    for (const auto& e : itemNumber)
        itemNumberProduct += e;
    
    std::cout << "You have " << itemNumberProduct << " total itmes\n ";

    return 0;
}