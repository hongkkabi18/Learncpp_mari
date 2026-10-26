/*
Question #4

Write a program that asks for the name and age of two people, then prints which person is older.

Here is the sample output from one run of the program:

Enter the name of person #1: John Bacon
Enter the age of John Bacon: 37
Enter the name of person #2: David Jenkins
Enter the age of David Jenkins: 44
David Jenkins (age 44) is older than John Bacon (age 37).
*/
// -------------------------------------------------------------------------------------


// person #1 : name age 
// person #2 : name age

// compare

// print


// -------------------------------------------------------------------------------------
#include <iostream>
#include <string>

int main()
{   // -------------------- //
    // person #1 : name age 
    std::string name1 {};
    int age1 {};

    std::cout << "Enter the name of person #1: ";
    std::getline(std::cin >> std::ws, name1);
    

    std::cout << "Enter the age of " << ":";
    std::cin >> age1;

    // -------------------- //
    // person #2 : name age
    std::string name2 {};
    int age2 {};

    std::cout << "Enter the name of person #2: ";
    std::getline(std::cin >> std::ws, name2);

    std::cout << "Enter the age of " << name2 << ":";
    std::cin >> age2;

    // -------------------- //
    // comparing
    if ( age1 > age2 )
        std::cout << name1 << "(age "<<  age1 << ")" << " is older than " << name2 << "(age " << age2 << ")\n";
    
    else if ( age1 < age2 )
        std::cout << name1 << "(age "<<  age1 << ")" << " is younger than " << name2 << "(age " << age2 << ")\n";

    else 
        std::cout << name1 << " and " << name2 << " is same age.";
    
    
    return 0;
}
