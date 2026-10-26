/*
Put the MonsterType enumeration inside a namespace. 
Then, create a main() function and instantiate a troll. The program should compile.
*/
namespace MosterType
{
    enum MonsterType
    {
        orc,
        goblin,
        troll,
        ogre,
        skeleton,
    };
}

int main()
{
    MonsterType::MosterType troll_baby{ MosterType::troll };
    
    return 0;
}