/*
    If an aggregate is initialized but the number of initialization values is fewer than the number of members,
    then each member without an explicit initializer is initialized as follows

    - if the member has a default member initializer, that is used
    - Otherwise, the member is copy-initialized from an empty initializer list.
*/

struct Employee
{
    int id {};
    int age {};
    double wage { 76000.0 };
    double whatever;
};

int main()
{
    Employee joe { 2, 28 }; // joe.whatever will be value-initialized to 0.0

    return 0;
}

/*
    In the above example joe.id will be initialized with value 2 and joe.age will be initialized with value 28. 
    Because joe.wage wasn't given an explicit initializer but has a default member initializer, joe.wage will be
    initialized to 76000.0. And finally because joe.whatever wasn't given an explicit initializer, joe.whatever is value-initialized to 0.0
    
    -Tips 
    This means we can generally use an empty initialization list to value initialize all members of the struct:

    Employee joe {}; // value-initialize all members
*/