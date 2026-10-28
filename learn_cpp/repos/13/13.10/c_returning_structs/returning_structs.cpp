#include <iostream>

struct Point3d
{
    double x {};
    double y {};
    double z {};
};

Point3d getZeroPoint()
{
    // we can create a variable and return the variable (we'll improve this below)
    
    return Point3d {};
}

int main()
{
    Point3d zero{ getZeroPoint() };

    if (zero.x == 0.0 && zero.y == 0.0 && zero.z == 0.0)
        std::cout << "The point is zero\n";
    else
        std::cout << "The point is not zero\n";

    return 0;
}