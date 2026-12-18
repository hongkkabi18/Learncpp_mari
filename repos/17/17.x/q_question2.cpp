#include "random.h"
#include <iostream>
#include <string_view>
#include <array>
#include <vector>

namespace Potion
{
    enum Type
    {
        healing,
        mana,
        speed,
        invisibility,
        TypeNumber, // 4
    };
};

class Player
{
private:
    std::string m_name {};
    std::vector<Potion::Type> m_inventory {};
    int m_gold {};

public:
    explicit Player(std::string_view name) // constructor
        : m_name { name },
          m_gold { Random::get(80, 120) }
    {}

    int gold() const { return m_gold; } // get

    friend void buying(Player& player); // friend
    friend void inventoryPrint(Player& player); // friend
};

std::array <int, 4> potion_costs { 20, 30, 12, 50 };
std::array <std::string_view, 4> potion_names { "healing", "mana", "speed", "invisibility" };

constexpr std::string_view getPotionName(Potion::Type type)
{   
    using namespace Potion;
    
    switch (type)
    {
    case healing:       return potion_names[0];
    case mana:          return potion_names[1];
    case speed:         return potion_names[2];
    case invisibility:  return potion_names[3];
    case TypeNumber:    return " WRONG : this is TypeNumber, You have 4 different type potions !!";
    default:            return " ERROR : getPotionName default ";
    }
}

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int charNumToInt(char c)
{
    return c - '0';
}

void shop()
{
    std::cout << "Here is our selection for today: \n";

    for(std::size_t index { 0 }; index < Potion::TypeNumber; ++index)
    {
        std::cout << index << ") " << potion_names[index] << " costs " << potion_costs[index] << '\n';
    }
}

void buying(Player& player)
{
    char input { '1' }; // 1 for first pass -> because, I don't want to use do-while
    while (input != 'q')
    {   
        shop();

        std::cout << "Enter the number of the potion you'd like to by, or 'q' to quit: ";
        std::cin >> input;
        std::cin.clear();
        ignoreLine();

        
        if (input == 'q') 
        {    
            break;
        }

        if ( charNumToInt(input) > 3 || charNumToInt(input) < 0)
        {
            std::cout << "You can not afford that.";
        }
        
        else
        {   
            if (player.m_gold < potion_costs[charNumToInt(input)])
            {
                std::cout << "You broke son ToT...";
            }
            else 
            {
                player.m_gold -= potion_costs[charNumToInt(input)];
                std::cout << "You purchased a potion of speed. You have " << player.m_gold << " gold left.";
                player.m_inventory.push_back(static_cast<Potion::Type>(charNumToInt(input)));
            }
        }
        
        std::cout << "\n\n";
    }
}

void inventoryPrint(Player& player)
{   
    
    for(const auto& e: player.m_inventory)
    {   int healing {};
        int mana {};
        int speed {};
        int invisibility {};
        switch (e)
        {
        case Potion::healing:
        {
            ++healing;
            break;
        }
        case Potion::mana:
        {
            ++mana;
            break;
        }
        case Potion::speed:
            ++speed;
            break;
        case Potion::invisibility:
        {
            ++invisibility;
            break;
        }
        case Potion::TypeNumber:
        {
            std::cout << "ERROR Switch TypeNumber";
            break;
        }
        default:
            std::cout << "ERROR Switch default";
        }

        std::cout << "Your inventory contains: ";
        
        if(healing)
        {
            std::cout << healing << "x potion of healing\n"; 
        }
        if(mana)
        {
            std::cout << mana << "x potion of mana\n";
        }
        if(speed)
        {
            std::cout << speed << "x potion of speed\n";
        }
        if(invisibility)
        {
            std::cout << invisibility << "x potion of speed\n";
        }   
    }
     std::cout << "You escaped with " << player.m_gold << " gold remaining.\n\n";       
}

int main()
{
    std::cout << "Welcome to Roscoe's potion emporium! ";
    std::cout << "Enter your name: ";
    
    std::string name {};
    std::getline(std::cin >> std::ws, name); // read a full line of text into name

    Player player { name };

    std::cout << "Hello, " << name << ", you have " << player.gold() << " gold.\n\n";

    buying(player);
    inventoryPrint(player);
    
    std::cout << "Thanks for shopping at Roscoe's potion emporium!";

    return 0;
}