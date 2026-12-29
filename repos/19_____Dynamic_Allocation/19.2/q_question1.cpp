#include <iostream>
#include <string>
#include <algorithm>
#include <cstddef>

int main()
{
  std::cout << "How many names would you like to enter? ";
  int nameCount {};
  std::cin >> nameCount;
  std::size_t nameCount_size_t { static_cast<std::size_t>(nameCount) };

  std::string* names { new std::string[nameCount_size_t] };

  for (std::size_t index { 0 }; index < nameCount_size_t; ++index)
  {  
    std::cout << "Enter name #" << index + 1 << ": ";
    std::getline(std::cin >> std::ws, names[index]);
    
    std::cout << '\n';
  }
  
  std::sort(names, names + nameCount_size_t);
  
  std::cout << "Here is your sorted list: \n";
  for (std::size_t index { 0 }; index < nameCount_size_t; ++index)
  {
    std::cout << "Name #" << index + 1 << ": " <<  names[index] << '\n';
  }

  delete[] names;
  
  return 0;
}
