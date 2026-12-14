/*
  when outputting a C-style string, std::cout outputs characters until it
  encounters the null terminator. This null terminator marks the end of the
  string, so that decayed strings (which have lost their length information)
  can still be printed.
*/  

#include <iostream>

void print(char ptr[])
{
  std::cout << ptr << '\n'; // output string
}

int main()
{
  char str[] { "string" };
  std::cout << str << '\n'; // outputs string

  print(str);

  return 0;
}

/*

  for test test test !!
*/
