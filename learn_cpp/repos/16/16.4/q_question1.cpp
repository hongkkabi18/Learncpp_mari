#include <iostream>
#include <vector>

template <typename T>
void printElement(const T& arr, int n)
{
    if ( std::ssize(arr)-1 > n & n >= 0)
        std::cout << "The element has value " << arr[n] << '\n';
    else
        std::cout << "Invalid index\n";
}

int main()
{
    std::vector v1 { 0, 1, 2, 3, 4 };
    printElement(v1, 2);
    printElement(v1, 5);

    std::vector v2 { 1.1, 2.2, 3.3 };
    printElement(v2, 0);
    printElement(v2, -1);

    return 0;
}