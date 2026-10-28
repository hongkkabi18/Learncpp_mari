/*
input
calcurate
output
*/
#include <iostream>

struct Revenue
{
    int watch{};
    double click{};
    double earn{};
};

Revenue getAdNumber()
{
    Revenue temp{};
    
    std::cout << "watch?\n";
    std::cin >> temp.watch;

    std::cout << "click?\n";
    std::cin >> temp.click;
    
    std::cout << "earn?\n";
    std:: cin >> temp.earn;

    return Revenue {temp.watch, (temp.click), (temp.earn)};
}

void printRevenue( const Revenue& getAdNumber)
{
    std::cout << "people watched: " << getAdNumber.watch << '\n';
    std::cout << "how many click: " << getAdNumber.click << '\n';
    std::cout << "how many earns: " << getAdNumber.earn << '\n';

    // total
    std::cout << "Total Earnings: $" << (getAdNumber.watch * getAdNumber.click / 100 * getAdNumber.earn) << '\n';
}

int main()
{
    printRevenue( getAdNumber() );

    return 0;
}


