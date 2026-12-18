/*
    Note that std::array is implemented as a single-dimensional array.

    There is no standard library class for multidimensional arrays.


    The canonical way to create a two-dimensional array of std::array is to create a std::array
    where the template type argument is another std::array.
*/

#include <iostream>
#include <array>

std::array<std::array<int, 4>, 3> arr {{ // note double braces
    { 1, 2, 3, 4 },
    { 5, 6, 7, 8 },
    { 9, 10, 11, 12 },
}};

/*
    - When initializing a multidimensional std::array, we need to use double-braces
      --> exactly type to each identifier is not working why?
        : std::array<int, 4> is type.

    - Because of the way templates get nested, teh array dimensions are swithced.
      We want an array with 3 rows of 4 elements, so arr[3][4] is natural.
*/

int main()
{
    // Indexing a two-dimensional std::array element works just like indexing a two-dimensional C-style array
    std::cout << arr[1][2] << '\n'; // print the element in row 1, column 2
}