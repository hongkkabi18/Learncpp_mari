#include <cassert>
#include <iostream>
#include <vector>
#include <string>
#include <string_view>

namespace Items
{
    enum Type
    {
        health_potion,
        torch,
        arrow,
        max_items
    };

    constexpr std::string_view getType(Type type)
    {
        switch (type)
        {
            case health_potion: return "health potion";
            case torch:         return "torch";
            case arrow:         return "arrow";
            case max_items:     return "max items";
            default:            return "???";
        }
    }
}

// Inventory items should have integral quantities, so we don't need a function template here
int countTotalItems(const std::vector<int>& inventory)
{
    int sum { 0 };
    for (auto e: inventory)
        sum += e;
    return sum;
}

void printInventoryItems(const std::vector<int>& inventory)
{
    for(size_t index { 0 }; index < std::size(inventory); ++index)
    {   
        if (inventory[index] == 1)
            std::cout << "You have " << inventory[index] << ' ' << Items::getType(static_cast<Items::Type>(index)) << '\n';
        else
            std::cout << "You have " << inventory[index] << ' ' << Items::getType(static_cast<Items::Type>(index)) << "s\n";
    }
}

int main()
{
    std::vector inventory { 1, 5, 10 };
    assert(std::size(inventory) == Items::max_items); // make sure our inventory has the correct number of initializers

    printInventoryItems(inventory);
    std::cout << "You have " << countTotalItems(inventory) << " total items\n";

    return 0;
}