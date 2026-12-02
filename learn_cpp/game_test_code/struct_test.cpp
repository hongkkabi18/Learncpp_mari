/*
    fucking shit~~ global namespace can't do assignment bruh..
    YOU HAVE TO INITIALIIZE SOMETHING COOOOOL!!!
*/
#include <iostream>

struct Test
{
	int fuck { 4 };
};

Test test {};

void print_fuck()
{
    std::cout << test.fuck << '\n';
}

int main()
{
    print_fuck();

	return 0;
}