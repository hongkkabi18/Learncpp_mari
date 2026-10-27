//#include <optional>
#include <iostream>
#include <string_view>

enum class Animal
{
    pig,
    chicken,
    goat,
    cat,
    dog,
    duck,
};

std::string_view getAnimalName(Animal animal_p)
{
    using enum Animal;

    switch (animal_p)
    {
    case pig:       return "pig";
    case chicken:   return "chicken";
    case goat:      return "goat";
    case cat:       return "cat";
    case dog:       return "dog";
    case duck:      return "duck";
    default:        return "???";
    }
}

int printNumberOfLegs(Animal animal_p)
{   
    using enum Animal;
    
    switch (animal_p)
    {
    case pig:       return 4;
    case chicken:   return 2;
    case goat:      return 4;
    case cat:       return 4;
    case dog:       return 4;
    case duck:      return 2;
    default:        return 0;
    }
}

int main()
{   
    Animal cat { cat };
    Animal chicken { chicken };
    
    std::cout << "A " << getAnimalName(cat) << " has " << printNumberOfLegs(cat) << " legs" << '\n';
    std::cout << "A " << getAnimalName(chicken) << " has " << printNumberOfLegs(chicken) << " legs" << '\n';

    return 0;
}