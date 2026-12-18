#include <iostream>

int main()
{
    const char* ptr { "Alex" };

    std::cout << ptr << '\n'; // print ptr as C-style string

    std::cout << static_cast<const void*>(ptr) << '\n'; // print address held by ptr

    return 0;
}