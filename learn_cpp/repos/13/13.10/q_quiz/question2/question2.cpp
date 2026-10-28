#include <iostream>

struct Fraction
{
    int numerator {};
    int denominator {};
};

Fraction inputFraction()
{
    Fraction temp{};

    std::cout << "Enter a value for the numerator: ";
    std::cin >> temp.numerator;
    
    std::cout << "Enter a value for the denominator: ";
    std::cin >> temp.denominator;

    return temp;
   
}

Fraction multiplyTwoFractions(const Fraction& firstFraction,const Fraction& secondFraction )
{
    return { (firstFraction.numerator * secondFraction.numerator), (firstFraction.denominator * secondFraction.denominator) };
}

void printMultipliedFraction(const Fraction& result)
{
    std::cout << "Your fractions multiplied together: " << result.numerator << '/' << result.denominator << '\n';
}

int main()
{   
    Fraction firstFraction  { inputFraction() };
    Fraction secondFraction { inputFraction() };

    Fraction result = multiplyTwoFractions(firstFraction, secondFraction);

    printMultipliedFraction(result);
    
    return 0;
}