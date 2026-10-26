#include <string>

int main()
{
    std::string s{};
    const std::string* const ptr{ &s };

    auto* const ptr5{ ptr }; // const std::string* const
    const auto* ptr6{ ptr }; // const std::string*

    const auto const ptr7{ ptr }; //  const std::string* const const --> can't apply const qualifier twice
    const auto* const ptr8{ ptr }; // const std::string*
 
    return 0; 
}