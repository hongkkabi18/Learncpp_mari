#include <iostream>
#include <string>

int main()
{
    std::string name { "simin" };
    int x = 1;
    std::cout << name << " has " << name.length() << " characters\n";


    int name_length { static_cast<int>(name.length())};
    std::cout << "name_length + 1 : " << name_length + x;
    
    return 0;

}