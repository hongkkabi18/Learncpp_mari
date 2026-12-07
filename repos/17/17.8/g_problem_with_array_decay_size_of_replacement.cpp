/*
    Fortunately, C++17's better replacement std::size() (and C++20's std::size() will fail to compile if passed a pointer value)
*/

#include <iostream>

int printArrayLength(int arr[])
{
    std::cout << std::size(arr) << '\n';  // compile error: std::size() won't work on a pointer
    std::cout << std::ssize(arr) << '\n'; // ^_^ same mann !!
}

int main()
{
    int arr[] { 3, 2, 1 };

    std::cout << std::size(arr) << '\n'; //print 3 

    printArrayLength(arr);

    return 0;
}