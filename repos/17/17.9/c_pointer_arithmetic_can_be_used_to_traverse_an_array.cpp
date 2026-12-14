#include <iostream>

int main()
{
  constexpr int arr[] { 9, 7, 5, 3, 1 };
  
  const int* begin { arr }; // begin points to start element

  const int* end { arr + std::size(arr) }; // end points to one-past-the-end element

  std::cout << end << '\n';
  
  return 0;
}
