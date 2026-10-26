// non-constant
int g_x;            // variable definition (no initializer)
int g_x { 1 };      // variable definition (w/ initializer)
extern int g_x;     // forward declaration (no initializer)

// consant      
extern const int g_y { 1 };     // variable definition (const requires initializers)
extern const int g_y;           // forward delcaration (no initializer)

