#include <iostream>

struct Date
{
    // here are our member variable
    int year {};
    int month {};
    int day {};
};

void print(const Date& date)
{
    // member variables accessed using member selection operator (.)
    std::cout << date.year << '/' << date.month << '/' << date.day;
}

int main()
{
    Date today { 2026, 11, 2}; // aggregate initialize our struct

    today.day = 3 // member variables accessed using member selection operator (.)
    print(today); // non-member function accessed using normal calling convention

    return 0;
}