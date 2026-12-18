/*
    Fortunately, we can do exactly that by making our element_declaration a (const) reference
*/

#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> words { "peter", "likes", "frozen", "yogurt" };

    for (const auto& word : words) // words is now a const reference
        std::cout << word << ' ';

    std::cout << '\n';

    return 0;
}

/*
    In the above example, `word` is now a const reference. With each iteration of this loop,
    `word` will be bound to the next array element.

    This allows us to access the array element's value without having to make an expensive copy.

    If the reference is non-const, it can also be used to change the values in the array
    (something not possible if our `element_declaration` is a copy of the value).
*/