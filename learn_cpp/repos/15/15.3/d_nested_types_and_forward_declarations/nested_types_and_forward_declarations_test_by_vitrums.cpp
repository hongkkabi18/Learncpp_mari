#include <iostream>

class outer
{
public:
    class inner2;   // okay: forward declaration inside the enclosing class okay
    inner2* i2_ptr {};
};

class inner2{}; 
class outer::inner2{};

int main()
{
    outer o {};

    inner2 i {};
    outer::inner2 oi {};

    o.i2_ptr = &oi; // okay: we can point at lvalue instance of type outer::inner2
    o.i2_ptr = &i; 
    return 0;
}