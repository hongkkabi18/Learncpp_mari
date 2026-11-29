/*
    Due to a language defect, the above Functions will return a non-constexpr value when called on a std::array function parameter passed by (const) reference

    @_@ I think the above functions ( size() member function, size() non-member function, ssize() non-member function )
*/

#include <array>
#include <iostream>

void printLength(const std::array<int, 5>& arr)
{
    constexpr int length { std::size(arr) }; // compile error!
    std::cout << "length: " << length << '\n';
}

int main()
{
    std::array arr { 9, 7, 5, 3, 1 };
    constexpr int length { std::size(arr) }; // works just fine
    std::cout << "length: " << length << '\n';

    printLength(arr);

    return 0;
}

/*
    This defect has been addressed in C++23 by P2280. 
    At the time of writing, few compilers currently support this feature.

    Workaround is to make printLength() a function template where the array length is a non-type template parameter.

    template <auto Length>
    void printLength(const std::array<int, Length>& arr)
    {
        std::cout << "Length: " << Length << '\n';  
    }
*/