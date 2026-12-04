void sayHi();

int main()
{
    sayHi();    // call to function defined in another file, linker
                // will connect this call to the function definition

    return 0;
}