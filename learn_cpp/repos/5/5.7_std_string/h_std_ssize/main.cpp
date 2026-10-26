#include <iostream>
#include <string>

int main()
{
    std::string name { "simin" };
    std::cout << name << " has " << std::size(name) << " characters\n";


    int name_length { static_cast<int>(std::size(name)) };
    int x { 1 };
    std::cout << "name + 1 : " << name_length + x << '\n';
    
    return 0;
}