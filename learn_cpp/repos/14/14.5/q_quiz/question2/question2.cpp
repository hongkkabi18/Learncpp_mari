#include <iostream>
class Point3d
{
private:
    int m_x {};
    int m_y {};
    int m_z {};

public:
    void setValues(int x, int y, int z)
    {
        m_x = x;
        m_y = y;
        m_z = z;
    }

    void print()
    {
        std::cout << " <" << m_x << ", " << m_y << ", " << m_z << "> " << '\n'; 
    }
};

int main()
{
    Point3d point;
    point.setValues(1, 2 ,3);

    point.print();
    std::cout << '\n';

    return 0;
}

/*
point.setValues(1, 2 ,3);
this = 0x5ffea4
x = 1
y = 2
z = 3

point.print();
this = 0x5ffea4

*/