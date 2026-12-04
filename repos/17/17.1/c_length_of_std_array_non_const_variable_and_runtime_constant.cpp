#include <array>
#include <iostream>

void foo(const int length) // length is a runtime constant
{
    std::array<int, length> e {}; // error: length is not a constant expression
}

int main()
{
    // using a non-const variable
    int numStudents {};
    std::cin >> numStudents; // numStudents is non-const

    std::array<int, numStudents> {}; // error : numStudents is not a constant expression

    foo(7);

    return 0;
}