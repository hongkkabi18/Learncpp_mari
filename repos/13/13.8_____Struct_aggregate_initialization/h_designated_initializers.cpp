/*
    C++20 add a new way to initialize struct members called designated initializers.
    Designated initializers allow you to explicitly define which initialization values map to which members.
    The member can be initialized using list or copy initialization, and must be initialized in the same order
    in which they are declared in the struct, otherwise a warning or error will result.
    Members not designated an initializer will be value initialized.
*/

struct Foo
{
    int a{};
    int b{};
    int c{};
};

int main()
{
    Foo f1 { .a{ 1 }, .c{ 3 } }; // ok: f1.a = 1, f1.b = 0 (value initialized), f1.c = 3
    Foo f2 { .a = 1, .c = 3 };   // ok: f2.a = 1, f2.b = 0 (value initialized), f2.c = 3
    Foo f3 { .b{ 2 }, .a{ 1 } }; // error: initialization order does not match order of declaration in struct

    return 0;
}

/*
    -For Clang users
    When doing designated initializers of single values using braces, Clang improperly issues warning
    "braces arount scalar initializer". Hopefully this will be fixed soon.
    
    2026/03/12 same warning exist..
*/

/*
    Designated initializers are nice because they provide some level of self-documentation and help ensure you don't
    inadvertently mix up the order of your initialization values. However, designated initializers also clutter up
    the initializer list significantly, so we won't recommend their use as a best practice at this time.

    Also because there's no enforcement that designated initializers are being used consistently everywhere an aggregate
    is initialized, it's a good idea to avoid adding new members to the middle of an existing aggregate definition, to avoid
    the risk of initializer shifting.
*/