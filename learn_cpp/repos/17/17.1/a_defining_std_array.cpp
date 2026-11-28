#include <array> // for std::array
#include <vector> // for std::vector

int main()
{
    std::array<int, 5> a {};    // a std::array of 5 ints 
    
    std::vector<int> b (5);     // b std::vector of 5 ints (for comparison)

    return 0;
}

/*
    std::array declaration has two template arguments
*/