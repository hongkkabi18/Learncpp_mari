/*
    If more initializers are provided in an intializer list than the defined array length, the comiler will error.

    If fewer intiializers are provided in an intializer list than the defined array length, 
    the remaining elements without initializers are value initialized.
*/

#include <array>

int main()
{
    std::array<int, 4> a { 1, 2, 3, 4, 5 }; // compile error: too many initializers
    std::array<int, 4> b { 1, 2 };          // b[2] and b[3] are value initialized.
}
