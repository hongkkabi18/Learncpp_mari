/*
    In cases where we only use a variable once, having to give the varialbe a name and separate the creation
    and use of that varialbe can increase complexity. 
    
    In such cases, it may be preferable to use a temporary object instead.

    A temporary object is not a variable, so it does not have an identifier.
*/

#include <iostream>

struct Employee
{
    int id {};
    int age {};
    double wage {};
};

void printEmployee(const Employee& employee) // note pass by reference here
{
    std::cout << "ID:   " << employee.id << '\n';
    std::cout << "Age:  " << employee.age << '\n';
    std::cout << "wage: " << employee.wage << '\n';
}

int main()
{
    // Print Joe's information
    printEmployee( Employee { 14, 32, 24.15 } ); // constrct a temporary Employee to pass to function(type explicitly specified) (preffered)

    std::cout << 'n';

    // Print Frank's information
    printEmployee({ 15, 28, 18.27 }); // construct a temporary Employee to pass to function (type deduced from parameter)

    return 0;
}

/*
    We can create temporary `Employee` in two ways. 
    In the first call, we use the syntax `Employee { 14, 32, 24.15 }.
    This tells the compiler to create an Employee object and initialize it with the provided initializers.

    This is the preferred syntax because it makes clear what kind of temporary object we are creating.

    In the second call, we use the syntax { 15, 28, 18.27 }. 
    The compiler is smart enough to understand that 
    the provided arguments must be converted to an Employee so that the function call will succeed. 
    
    Note that this form is considered an implicit conversion, so it will not work in cases where 
    only explicit conversions are acceptable.
*/

/*
    A few more things about temporary objects: they are created and initialized at the point of definition,
    and are destroyed at the end of the full expression in which they are created.

    And evaluation of a temporary object is an rvalue expression, 
    it can only be used in places where rvalues are accepted.
    
    When a temporary object is used as a function argument, it will only bind to parameters that accept rvalues.

    This includes pass by value and pass by const reference, 
    and excludes pass by non-const reference and pass by address.
*/