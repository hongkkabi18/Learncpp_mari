#include <iostream>
#include <string>
#include <string_view>

class Ball
{
private:
    std::string m_color {};
    double m_radius {};

public:

        Ball(const std::string_view p_color, const double& p_radius)
        : m_color { p_color }, m_radius { p_radius }
        {
        }

        const std::string getColor() const { return m_color; }
        const double getRadius() const { return m_radius; }
};

void print(Ball& ball) 
{
    std::cout << "Ball(" << ball.getColor() << ", " << ball.getRadius() << ")\n"; 
}

int main()
{
    Ball blue { "blue", 10.0 };
    print(blue);

    Ball red { "red", 12.0 };
    print(red);

    return 0;
}