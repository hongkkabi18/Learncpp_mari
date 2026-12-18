#include <array>
#include <iostream>

int main()
{
  std::cout << "Enter the number of test scores: ";
  std::size_t length {};
  std::cin >> length;

  std::array<int, length> scores;

  for (std::size_t i { 0 }; i < length; ++i)
    {
      std::cout << "Enter score " << i << ": ";
      std::cin >> scores[i];
    }
      return 0;
}


/*
   I think if you overhead `length` like 5000
   and you just need some 3 people scores.

   You must need some... 4997 time enter the 0 by your hands.

   LOL!



   SOLUTION = > `length` is not a constant expression,
                 and cannot be used to define the length of std::array.

		 Use a `std::vector` instead.
*/
