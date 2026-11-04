#include <iostream>
#include <string>
#include <string_view>

class Yogurt
{
private:
    std::string m_flavor { "vanilla" };

public:
    void setFlavor(std::string_view flavor)
    {
        m_flavor = flavor;
    }

    const std::string& getFlavor() const { return m_flavor; }

    // Better: member function print() has no direct access to members
    void print(std::string_view prefix) const
    {
        std::cout << prefix << ' ' << getFlavor() << '\n';
    }
};

int main()
{
    Yogurt y {};
    y.setFlavor("cherry");
    y.print("The yogurt has flavor");

    return 0;
}