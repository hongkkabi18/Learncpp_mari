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
        int leg {};
        std::string sound {};
    };
} // namespace Animal end


Animal::Data chickenn   { "chicken",  2, "clcuk" };
Animal::Data dogg       { "dog",      4, "woof"  };
Animal::Data catt       { "cat",      4, "meow"  };
Animal::Data elephantt  { "elephant", 4, "pawoo" };
Animal::Data duckk      { "duck",     2, "quak"  };
Animal::Data snakee     { "snake",    0, "hisss" };

std::array<Animal::Data, 6> animall { chickenn, dogg, catt, elephantt, duckk, snakee };

std::istream& operator>>(std::istream& in, Animal::Type animal)
{
    std::string input {};
    std::getline(in >> std::ws, input);

    for(std::size_t index { 0 }; index < Animal::animalName.size(); ++index )
    {
        if ( input == Animal::animalName[index])
        {
            animal = static_cast<Animal::Type>(index);
            return in;
        }
    }
    
    in.setstate(std::ios_base::failbit);
    return in;
}

void printAllAnimal()
{

}

int main()
{
    std::cout << "Enter an animal: ";
    std::string answer {};
    std::cin >> answer;

    if(!std::cin)
        std::cout << " That animal couldn't be found.\n\n";
    else
        std::cout <<  "A " /*<< animall[0].name << " has " animall[0].leg << " and says " << animall[0].sound << ".\n\n"*/;

    std::cout << "Here is the data for the rest of the animals: ";
    printAllAnimal();
    return 0;
}