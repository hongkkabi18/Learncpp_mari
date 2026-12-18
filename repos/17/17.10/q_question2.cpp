#include <iostream>

void printCString(const char str[])
{
  const char* ptr { str };
  // While we haven't encountered a null terminator
  while ( *ptr != '\0')
  {
    ++ptr;
  }

  while ( ptr != str )
  {
    --ptr;
    std::cout << *ptr;
  }
}

int main()
{
  printCString("Hello world!");

  std::cout << '\n';

  return 0;
}