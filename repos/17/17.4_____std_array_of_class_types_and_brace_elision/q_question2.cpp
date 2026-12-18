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
	constexpr std::array<Item, 4> arr {{ 
		{ "Sword",  5 },
		{ "dagger", 3 },
		{ "club",   2 },
		{ "spear",  7 }
	}};
	
	for (const auto& e : arr)
	{
		std::cout << "A " << e.name << " costs " << e.gold << " gold.\n";
	}

	return 0;
}

