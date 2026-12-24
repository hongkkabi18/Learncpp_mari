#include <iostream>


int main()
{
  std::cout << "How many names would you like to enter?";
  int nameCount {};
  std::cin >> nameCount;
  
  std::string* names;
  names = new std::string[static_cast<std::size_t>(nameCount)] {};

  for (std::size_t index { 0 }; index < nameCount; ++index)
  {  
    std::cout << "Enter name #" << index + 1 << ": ";
    std::getline(std::cin >> std::ws, names[index]);
    
    std::cout << '\n';
  }
  
  for 
}
