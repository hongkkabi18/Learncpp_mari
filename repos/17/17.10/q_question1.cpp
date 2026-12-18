/*
  I was fully wrong.. using emacs, vim.. too much time to 
  use sort of stuff finally I lost my focus(mind)..!
  
  emacs, vim whatever I will use clangd, and file system..
  so I will use vscode~_~...... LET'S GOOOOOoooooo!!
*/


#include <iostream>

void printCString(const char str[])
{
  while (*str != '\0')
  { 
    ++str;
  }

  --str;
  
  while (*str != str[0])
  {
    std::cout << *str;
    --str;
  }
}

int main()
{
  printCString("Hello world!");

  std::cout << '\n';

  return 0;
}