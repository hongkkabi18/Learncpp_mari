/*
    using size_type has major downside: because it is a nested type, to use it we have to explicitly prefix the name
    of the container (meaning we have to type std::vector<int>::size_type)
*/

#include <iostream>
#include <vector>

template <typename T>
void printArray(const std::vector<T>& arr)
{
    // typename keyword prefix required for dependent type
    for (typename std::vector<T>::size_type index { 0 }; index < arr.size(); ++ index)
        std::cout << arr[index] << ' ';
}

int main()
{
    std::vector arr { 9, 7, 5, 3, 1 };

    printArray(arr);

    return 0;
}

/*
    when used inside a function template, we can use T for the template arguments. 
    But we also need to prefix the type with the typename keyword 
    
    Any name that depends on a type containing a template parameter is called  a `dependant name`.

*/