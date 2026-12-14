#include <iostream>

int main()
{
  constexpr int arr[] { 9, 7, 5, 3, 1 };
  
  auto __begin = arr;  // arr is our begin-eexpr

  std::cout << __begin << '\n';
 
  return 0;
}

