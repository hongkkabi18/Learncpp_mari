/*
    Designated initializers can also be used in a list assignment
*/

struct Employee
{
    int id {};
    int age {};
    double wage {};
};

int main()
{
    Employee joe { 1, 32, 60000.0 };
    joe = { .id = joe.id, .age = 33, .wage = 66000.0 }; // Joe had a birthday and got a raise

    return 0;
}

/*
    Any members that aren't designated in such an assignment will be assigned the value that would be used for value initialization.
    If we hadn't have specified a designated initializer for joe.id, joe.id would have been assigned the value 0.
*/