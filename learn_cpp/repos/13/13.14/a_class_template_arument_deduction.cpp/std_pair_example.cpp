#include <utility> // for std::pair

int main()
{ 
    std::pair<int, int> p1 { 1, 2 }; // explicitly specify class template std::pair<int, int> (C++ onward)
    std::pair p2 { 1, 2 };           // CTAD used to deduce std::pair<in, int> from the initializers (C++17)

    return 0;
}