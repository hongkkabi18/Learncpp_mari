// test debugging return about std::string vs const std::string&

#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:    
    std::string m_name {};

public:
    void setName(std::string name) { m_name = name; }
    std::string_view getName() const { return m_name; } // getter returns by const reference
};

int main()
{
    Employee joe {}; // joe exists until end of function
    joe.setName("Joe");

    std::cout << joe.getName(); // returns joe.m_name by reference

    return 0;
}