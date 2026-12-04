#include <iostream>
#include <string>

struct Monster
{
    std::string type;
    std::string name;
    int hp;
};

void printMonster(const Monster& monster)
{
    std::cout << "This " <<  monster.type << " is named " << monster.name << " and has " << monster.hp << " health.\n";
}

int main()
{
    Monster ogre { "Ogre", "Torg", 145 };
    printMonster(ogre);

    Monster slime { "Slime", "Blurp", 23 };
    printMonster(slime);

    return 0;
}