#include <iostream>
#include <iterator>
#include <array>

int main()
{
    int array[] { 30, 50, 20, 10, 40 };
    constexpr int length { static_cast<int>(std::size(array)) };

    // step through each element of the array
    // (except the last one, which will already be sorted by the time we get there)
    for (int startIndex { 0 }; startIndex < length - 1; ++startIndex)
    {
        // smallestIndex is the index of the smallest element we've encountered this iteration
        // Start by assuming the smallest element is the first element of this iteration
    }
}
