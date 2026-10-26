int g_x { 2 }; // non-constant globals are external by default (`no need to use extern)

extern const int g_y { 3 }; // const globals can be defined as extern, making them external

extern consexpr int g_z { 3 }; // constexpr globlas can be defiend as extern, making them external
                               // (but this is pretty useless, see the waring in the next section)



int main()
{
    return 0;
}