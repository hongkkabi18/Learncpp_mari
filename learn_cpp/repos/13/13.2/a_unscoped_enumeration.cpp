/*
    enumeration ( also called an enumerated type or an enum ) is a compound data type whose values are restricted
    to a set of named symbolic constants (called enumerators)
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