/*
    Much like normal variables, data members are not initialized by default.
*/

#include <iostream>

struct Employee
{
    int id; // note: no initializer here
    int age;
    double wage;
};

int main()
{
    Employee joe; // note: no initializer here either
    std::cout << joe.id << '\n';

    return 0;
}

/*
    Because we have not provided any initializers, when joe is instantiated,
    joe.id, joe.age and joe.wage will all be uninitialized.

    We will then get undefined behavior when we try to print the value of joe.id
*/