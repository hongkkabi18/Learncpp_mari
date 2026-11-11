#include <iostream>

class outer
{
public:
    class inner1;    // okay: forward declaration inside the enclosing class okay
    class inneer1{}; // okay: definition of forward declared type inside the enclosing class
    class inner2;    // okay: forward declaration inside the enclosing class okay
};

class outer::inner2 // okay: definition of forward declared type outside the enclosing class
{
};

int main()
{
    return 0;
}