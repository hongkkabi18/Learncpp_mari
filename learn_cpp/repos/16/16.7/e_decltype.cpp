#include <vector>

int main()
{   
    std::vector<int> arr {};

    // arr is some non-reference type
    for (decltype(arr)::size_type index { 0 }; index < arr.size(); ++index ) // decltype(arr) resolves to std::vector<int>
    {
    }
}