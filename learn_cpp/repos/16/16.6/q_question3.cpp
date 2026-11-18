/*
Ask the user for a value between 1 and 9. If the user does not enter a value between 1 and 9, 
repeatedly ask for an integer value until they do. 
If the user enters a number followed by extraneous input, ignore the extraneous input.

Print the array.

Write a function template to search the array for the value that the user entered. 
If the value is in the array, return the index of that element. 
If the value is not in the array, return an appropriate value.
If the value was found, print the value and index.
If the value was not found, print the value and that it was not found.

std cin 1~9 yes --> pass a (erase after first char)
            no  --> do it again (erase char inside cin)

print array

template <typename T>
std::size_t findValueInArray(std::vector<T>& arr, int input)
    for (std::size_t { index }; index < arr.size(); ++index)
    {
        if arr[index] == input
        {
            return index of that element, and exit function.
        }
    }

    return an appropriate value...?

void printValueAndIndex(std::size_t index)
{
    if valid
        print the value and index
    else
        print the value and that it was not found

}
*/




#include <iostream>
#include <vector>

template <typename T>
void printArray(const std::vector<T>& arr)
{
    for (std::size_t index { 0 }; index < arr.size(); ++index)
        std::cout << arr[index] << ' ';

    if (arr.size() > 0)
        std::cout << '\n';
}

int main()
{
    std::vector arr{ 4, 6, 7, 3, 8, 2, 1, 9 };

    printArray(arr);

    return 0;
}