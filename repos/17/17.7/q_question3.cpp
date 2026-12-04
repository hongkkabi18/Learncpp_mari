#include <iostream>
#include <limits>

constexpr int g_perfectSquare[4] { 0, 1, 4 , 9};

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

bool clearFailedExtraction ()
{
    if(!std::cin)
    {
        std::cin.clear();
        ignoreLine();
        return true;
    }

    return false;
}

int main()
{   
    while (true)
    {
        int input {};
        std::cin >> input;
    }
}

