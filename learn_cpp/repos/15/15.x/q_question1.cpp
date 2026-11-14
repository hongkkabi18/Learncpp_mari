#include <iostream>
#include <string>
#include <string_view>
#include "Random.h" // learn c++



class Monster
{
public:
    enum Type
    {
        dragon,
        goblin,
        ogre,
        orc,
        skeleton,
        troll,
        vampire,
        zombie,
        maxMonsterTypes,
    };

private:
    Type m_type {};
    std::string m_name {};
    std::string m_roar {};
    int m_hitPoint {};

public:
    Monster(Type type, std::string_view name, std::string_view roar, int hitPoint)
        : m_type { type }
        , m_name { name }
        , m_roar { roar }
        , m_hitPoint { hitPoint }
    {
    }

    constexpr std::string_view getTypeString() const 
    {
        switch (m_type)
        {
        case dragon:         return "dragon";
        case goblin:          return "goblin";
        case ogre:            return "ogre";
        case orc:             return "orc";
        case skeleton:        return "skeleton";
        case troll:           return "troll;";
        case vampire:         return "vampire";
        case zombie:          return "zombie";
        case maxMonsterTypes: return "MaxMonsterTypes";
            
            default:         return "???";
        }
    }

    void print()
    {
        if (m_hitPoint > 0)
            std::cout << m_name << " the " << getTypeString() << " has " << m_hitPoint << " hit points and says " << m_roar << ".\n";
        else
            std::cout << m_name << " the " << getTypeString() << " is dead.\n";
    }
};

namespace MonsterGenerator
{
    std::string_view getName(int x)
    {
        switch (x)
        {
        case 0:  return "coo";
        case 1:  return "noo";
        case 2:  return "boo";
        case 3:  return "soo";
        case 4:  return "zoo";
        case 5:  return "hoo";

        default: return "???";
        }
    }

    std::string_view getRoar(int x)
    {
        switch (x)
        {
        case 0:  return "**coooo**";
        case 1:  return "**noooo**";
        case 2:  return "**boooo**";
        case 3:  return "**soooo**";
        case 4:  return "**zoooo**";
        case 5:  return "**hoooo**";

        default: return "???";
        }
    }

    Monster generate()
    {   
        return Monster { static_cast<Monster::Type>((Random::get(0,100)) % 5)
                        , getName((Random::get(0, 100) % 5))
                        , getRoar(Random::get(0, 100) % 5)
                        , Random::get(0, 100) 
                       };
    }
};

int main()
{
    Monster m { MonsterGenerator::generate() };
    m.print();
    
    return 0;
}