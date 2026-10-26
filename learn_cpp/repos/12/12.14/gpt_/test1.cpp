#include <iostream>
#include <string_view>
#include <type_traits>

constexpr std::string_view hello{ "Hello" };

constexpr const std::string_view& getConstRef()
{
    return hello;
}

int main()
{
    constexpr auto ref2{ getConstRef() };
    auto& ref3{ getConstRef() };

    static_assert(
        std::is_same_v<
            decltype(ref2),
            const std::string_view
        >
    );

    static_assert(
        std::is_same_v<
            decltype(ref3),
            const std::string_view&
        >
    );

    std::cout << ref2 << '\n';
    std::cout << ref3 << '\n';
}