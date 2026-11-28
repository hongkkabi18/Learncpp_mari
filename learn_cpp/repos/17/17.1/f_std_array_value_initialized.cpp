/*
    Because we generally want our elements to be initialized,
    std::array should be value initialized(using empty braces) when defined with no initializers.
*/

#include <array>
#include <vector>

int main()
{
    std::array<int, 5> a;    // Members default initialized (int elements are left uninitialized)
    std::array<int, 5> b {}; // Members value initialized (int elements are zero initialized) (preferred)

    std::vector<int> v(5);   // Members value initialized (int elements are zero initialized) (for comparison)

    return 0;
}