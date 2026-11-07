#include <iostream>
#include <string>
#include <string_view>

class Ball
{
private:
    static constexpr std::string_view default_color { "black" };
    static constexpr double default_radius { 10.0 };

    std::string_view m_color { default_color };
    double m_radius { default_radius };
    
public:
    Ball()
    {
    std::cout << "Ball(" << m_color << ", " << m_radius << ")\n"; 
    }

    Ball(std::string p_color)
        : m_color { p_color }
    {
    std::cout << "Ball(" << m_color << ", " << m_radius << ")\n"; 
    }

    Ball(double p_radius)
        : m_radius { p_radius }
    {
    std::cout << "Ball(" << m_color << ", " << m_radius << ")\n"; 
    } 

    Ball(std::string p_color, double p_radius)
        : m_color { p_color }, m_radius { p_radius }
    {
    std::cout << "Ball(" << m_color << ", " << m_radius << ")\n"; 
    } 
};

int main()
{
    Ball def {};
    Ball blue { "blue" };
    Ball twenty { 20.0 };
    Ball blueTwenty { "blue", 20.0 };

    return 0;
}