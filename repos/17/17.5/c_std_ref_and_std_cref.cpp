#include <functional>


int main()
{
    int x { 5 };

    std::reference_wrapper<int> ref1 { x };        // C++11
    auto ref2 {std::reference_wrapper<int> { x }}; // C++ 11

    auto ref3 { std::ref(x) }; // C++11, deduces to std::reference_wrapper<int>
    auto cref { std::cref(x) }; // C++11 deduces to std::reference_wrappter<const int>
}