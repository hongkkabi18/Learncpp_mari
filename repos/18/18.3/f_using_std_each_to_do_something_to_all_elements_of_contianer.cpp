/*
  `std::for_each` takes a list as input and applies a custom function to every element.
  This is useful when we want to perform the same operation to every element in a list.
*/


#include <algorithm>
#include <array>
#include <iostream>

void doubleNumber(int& i)
{
  i *= 2;
}

int main()
{
  std::array arr { 1, 2, 3, 4};
  
  std::for_each(arr.begin(), arr.end(), doubleNumber);
  /*
  std::ranges::for_each(arr, doubleNumber); // Since C++20, we don't have to use begin() and end().
  
  for (auto& i : arr)
  {
    doubleNumber(i);
  }
  */

  for (int i : arr)
  {
    std::cout << i << ' ';
  }

  std::cout << '\n';

  return 0;
}
