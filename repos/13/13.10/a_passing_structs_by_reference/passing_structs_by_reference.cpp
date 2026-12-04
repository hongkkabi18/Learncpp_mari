#include <iostream>

struct Employee
{
    int id {};
    int age {};
    double wage {};
};

void printEmployee(const Employee& employee_p) // note pass by reference here
{
    std::cout << "ID:   " << employee_p.id << '\n';
    std::cout << "Age:   " << employee_p.age << '\n';
    std::cout << "Wage:   " << employee_p.wage << '\n';
}

int main()
{
    Employee joe { 14, 32, 24.15 };
    Employee frank { 15, 28, 18.27 };

    // Print Joe's information
    printEmployee(joe);

    std::cout << '\n';

    // Print frank's information
    printEmployee(frank);

    return 0;
}