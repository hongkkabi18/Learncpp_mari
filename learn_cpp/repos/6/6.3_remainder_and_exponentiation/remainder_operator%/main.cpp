#incldue <iostream>

int main()
{
    std::cout << "Enter an integer: ";
    int x{};
    std::cin >> x;

    std::cout << "Enter another integer: ";
    int y{};
    std::cin >> y;

    std::cout << "The remainder is: " << x % y << '\n';

    if ((x % y) == 0)
        std::cout << x << " is evenly disivible by " << y << '\n';
    else
        std::cout << x << " is not evenly disivible by " << y << '\n';

    return 0;
}