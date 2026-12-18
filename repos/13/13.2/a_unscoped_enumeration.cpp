/*
    An enumeration ( also called an `enumerated type` or an `enum` ) is a compound data type 
    whose values are restricted to a set of named symbolic constants (called `enumerators`).

    C++ supports two kinds of enumerations: unscoped enumerations (which we'll cover now)
    and scoped enumerations (which we'll cover later in this chapter)

    Because enumerations are program-defined type, each enumerations needs to be fully defined
    before we can use it (a forward declarations is not sufficient).
    */

// Define a new unscoped enumeration named Color
enum Color
{
    // Here are the enumerators
    // These symbolic constants define all the possible values this type can hold
    // Each enumerator is separated by a comma, not a semicolon
    red,
    green,
    blue, // trailing comma optional but recommended
}; // the enum definition must end with a semicolon