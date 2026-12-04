/*
    Similar to initializing a struct with an initializer list, you can also assign value
    to struct using an initializer list (which does memberwise assignment):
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
    joe = { joe.id, 33, 66000.0 }; // Joe had a birthday and got a raise

    return 0;
}

/*
    Note that because we didn't want to change joe.id, we needed to provide the current value for joe.id in
    our list as a placeholder, so that memberwise assignment could assign joe.id to joe.id. This is a bit ugly.
*/