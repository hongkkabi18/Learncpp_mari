#include <iostream>
#include <vector>
#include <string>
#include <string_view>

int main()
{
    std::vector<std::string_view> names { "Alex", "Betty", "Caroline", "Dave", "Emily", "Fred", "Greg", "Holly" };


    std::cout << "Enter a name: ";
    std::string user {};
    std::cin >> user;

    bool exist { false };

    // We will be explicit about expecting `name` to be a std::string_view here
    // That way if `names` is ever changed to an expensive to copy type
    // (like std::string), we won't end up making expensive copies.
    for (std::string_view name : names)
    {
        if (name == user)
        {
            exist = true;
            break;            
        }
    }

    if (exist)
        std::cout << user << " was found.\n";
    else
        std::cout << user << " was not found.\n";

    return 0;
}