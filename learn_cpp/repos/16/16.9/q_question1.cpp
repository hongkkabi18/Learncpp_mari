#include <iostream>
#include <vector>
#include <cassert>

namespace Animal
{
    enum Animals
    {
        chicken,
        dog,
        cat,
        elephant,
        duck,
        snake,
        max_animals,
    };

    const std::vector legs { 2, 4, 4, 4, 2, 0 };
}

int main()
{
    assert(std::size(Animal::legs) == Animal::max_animals);

    std::cout << "An elephant has " << Animal::legs[Animal::elephant] << " legs.\n";

    return 0;
}   