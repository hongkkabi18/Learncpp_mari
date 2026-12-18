#include <array>
#include <iostream>

// An alias template for a two-dimensional std::array
template <typename T, std::size_t Row, std::size_t Col>
using Array2d = std::array<std::array<T, Col>, Row>;

int main()
{
    // Define a two-dimensional array of int with 3 rows and 4 columns
    Array2d<int, 3, 4> arr {{
        { 1, 2, 3, 4 },
        { 5, 6, 7, 8 },
        { 9, 10, 11, 12 },
    }};

    std::cout << "Rows: " << arr.size() << '\n';    // get length of first dimension (rows)

    std::cout << "Cols: " << arr[0].size() << '\n'; // get length of second dimension (cols)
                                                    // undefined behavior if length of first dimension is zero!

    return 0;
}