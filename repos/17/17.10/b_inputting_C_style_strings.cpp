#include <iostream>

int main()
{
  char rolls[255] {}; // declare array large enough to hold 254 characters + null
  std::cout << "Enter your rolss: ";
  std::cin.getline(rolls, std::size(rolls));
  std::cout << "You entered: " << rolls << '\n';

  return 0;
}
