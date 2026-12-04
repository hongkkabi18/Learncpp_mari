/*
    Variables of a struct type can be const (or constexpr), and just like all const variables, they must be initialized
*/

struct Rectangle
{
    double length {};
    double width {};
};

int main()
{
    const Rectangle unit { 1.0, 1.0 };
    const Rectangle zero {}; // value-initialize all members

    return 0;
}