#include <iostream>
#include <array>
#include <string_view>

struct Item
{
	std::string_view name {};
	int gold {};
};

int main()
{
	constexpr std::array arr { Item { "Sword",  5 },
			 		 		   Item { "dagger", 3 },
			 	     	       Item { "club",   2 },
			 	     		   Item { "spear",  7 }
		       	   			 };
	
	for (const auto& e : arr)
	{
		std::cout << "A " << e.name << " costs " << e.gold << " gold.\n";
	}

	return 0;
}

