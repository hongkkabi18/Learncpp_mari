/*
    Aggregates use a form of initialization called aggregate initialization, which allows us to directly initialize the members of aggregates.
    To do this, we provide an initializer list as an initializer, which is just a braced list of comma-seperated values.
*/

struct Employee
{
    int id {};
    int age {};
    double wage {};
};

int main()
{
    Employee frank = { 1, 32, 60000.0 }; // copy-list initialization using braced list
    Employee joe { 2, 28, 45000.0 };     // list initialization using braced list (preferred)

    Employee robert ( 3, 45, 62500.0 );  // direct initialization using parenthesized list (C++20)

    return 0;
}

/*
    Each of these initialization forms does a *memberwise initialization*,
    which means each member in the struct is initialized in the order of declaration

    Thus, Employee joe { 2, 28, 45000.0 };
    first initializes joe.id with value 2, then joe.age with value 28, and joe.wage with value 45000.0 last.
*/