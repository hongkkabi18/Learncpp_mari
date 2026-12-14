#include <iostream>
#include <iterator>

void printChars(char arr[])
{
  for (std::size_t index { 0 }; arr[index] != std::size(arr); ++index)
  {
    std::cout << arr[index];
    std::cout << '\n';
  }
}

int main()
{
  char arr[20] { "Hello, world!" };
	
  printChars(arr);
  
  return 0; 
}
