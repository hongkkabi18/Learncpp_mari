#include <iomanip> // for output manipulator std::setprecision()
#include <iostream>


int main()
{
    std::cout << std::setprecision(17); // show 17 digits of precision
    std::cout << 3.33333333333333333333333333333333333333f << '\n';
    std::cout << 3.33333333333333333333333333333333333333  << '\n';

    return 0;

}