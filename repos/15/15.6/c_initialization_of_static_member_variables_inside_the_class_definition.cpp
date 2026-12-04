class Whatever
{
public:
    // when static member is constant integral type(which included char and bool) or const enum
    static const int s_a { 1 }; // static const int can be defined and initialized  directly

    // inline variables -> allowed to have multiple definitions
    static inline int s_b { 2 }; // static inline variable can be defined and initialized directly
    // regardless constant or not.

    // constexpr members are implicitly inline -> so initialized without explicit use inline keyword
    static constexpr int s_c { 3 };
};