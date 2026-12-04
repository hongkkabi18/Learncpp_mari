#include <iostream>

using namespace std;

int main()
{
    int x{ 5 };

    int* ptr;
    std::cout << *ptr << '\n';

    int* ptr2{ &x };
    std::cout << ptr2 << '\n';
    std::cout << &ptr2 << '\n';

    std::cout << *&x << '\n';

    return 0;
    
}