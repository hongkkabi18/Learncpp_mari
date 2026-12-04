#include<iostream>

using RadianType = double;
using DegreeType = double;

namespace constants
{
    constexpr double pi { 3.14159 };
}

DegreeType convertToRadians(RadianType degrees)
{
    return degrees * constants::pi / 180;
}

int main()
{
        std::cout << "Enter a number of degrees: ";
        DegreeType degrees{};
        std::cin >> degrees;

        RadianType radians { convertToRadians(degrees) };
        std::cout << degrees << "degrees is" << radians << " radians.\n";

        return 0;
}