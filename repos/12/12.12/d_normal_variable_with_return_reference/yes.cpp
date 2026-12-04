#include <iostream>
#include <string>

const int& getNextId()
{
    static int s_x{ 0 };
    ++s_x;
    return s_x;
}

int main()
{
    const int id1{ getNextId() }; // id1 is a normal variable now and receives a copy of the value returned by reference from getNextId()
    const int id2{ getNextId() }; 
    
}