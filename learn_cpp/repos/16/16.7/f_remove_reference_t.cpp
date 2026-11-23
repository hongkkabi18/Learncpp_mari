#include <vector>


template <typename T>
    void printArray(const std::vector<T>& arr)
    {
        // arr can be a reference or non-reference type
        for (typename std::remove_reference_t<decltype(arr)>::size_type index { 0 }; index < arr.size(); ++index)
            std::cout << arr[index] << ' ';
    }

int main()
{   
    std::vector<int> arr {};
}