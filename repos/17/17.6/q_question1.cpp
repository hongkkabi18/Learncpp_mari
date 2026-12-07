#include <iostream>
#include <string>
#include <array>
#include <string>
#include <string_view>

namespace Animal
{
    enum Type
    {
        chicken,
        dog,
        cat,
        elephant,
        duck,
        snake,
        max_animals
    };

    using namespace std::string_view_literals;
    constexpr std::array<std::string_view, 6> animalName { "chicken"sv, "dog"sv, "cat"sv, "elephant"sv, "duck"sv, "snake"sv };
    static_assert(std::size(animalName) == max_animals );

    struct Data
    {
        std::string name {};
        int legs {};
        std::string sound {};
    };
} // namespace Animal end

std::array<Animal::Data, 6> animalArray {{  { "chicken",  2, "clcuk" },
                                            { "dog",      4, "woof"  }, 
                                            { "cat",      4, "meow"  },
                                            { "elephant", 4, "pawoo" },
                                            { "duck",     2, "quak"  },
                                            { "snake",    0, "hisss" },
}};

std::istream& operator>>(std::istream& in, Animal::Type& animal)
{
    std::string input {};
    std::getline(in >> std::ws, input);

    for(std::size_t index { 0 }; index < Animal::animalName.size(); ++index )
    {
        if (input == Animal::animalName[index])
        {
            animal = static_cast<Animal::Type>(index);
            return in;
        }
    }
    
    in.setstate(std::ios_base::failbit);
    return in;
}

constexpr std::string_view getAnimalName (Animal::Type animal)
{
    return Animal::animalName[static_cast<std::size_t>(animal)];
}

std::ostream& operator<<(std::ostream& out, Animal::Type animal)
{
    return out << getAnimalName(animal);
}

void printAllAnimal()
{
    for (size_t index { 0 }; index < animalArray.size(); ++index)
    {
        std::cout << "A " << animalArray[index].name << " has " << animalArray[index].legs << " legs and says " << animalArray[index].sound << " \n";
    }
}

int main()
{
    std::cout << "Enter an animal: ";
    Animal::Type answer {};
    std::cin >> answer;

    if(!std::cin)
        std::cout << " That animal couldn't be found.\n\n";
    else
        std::cout <<  "A " << answer << " has " << animalArray[static_cast<std::size_t>(answer)].legs << " legs and says " << animalArray[static_cast<std::size_t>(answer)].sound << ".\n\n";

    std::cout << "Here is the data for the rest of the animals: ";
    printAllAnimal();
    return 0;
}

/*
    :<, so hard...
    
    why i need to use enum.. so confusing..
*/