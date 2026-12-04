#include <iostream>

int main()
{
    std::cout << " Input a keyboard character"; // assume "a b"

    char ch{};
    std::cin >> ch; // extract a, leaves "b\n" in stream
    std::cout << " first char: " << ch << '\n';

    std::cin >> ch; // skips leading whitespace (space ), extracts b, leaves "\n" in stream
}