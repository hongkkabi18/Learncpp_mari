#include <iostream>
#include <vector>

int main() {

	std::vector<int> math{};

	std::cout << "Find the sum and product of three numbers.\n\n";

        //loop to obtain CIN input from user and add to the vector
	for (int i = 0; i < 3; i++) {

		std::cout << "Enter a number: ";

		int num{};
		std::cin >> num;

		math.push_back(num);

	}

	//output for the sum using for loop
	std::cout << "The sum is: ";
	int sum = 0;
	for (int i = 0; i < math.size(); i++) {

		sum += math[i];

	}
	std::cout << sum << std::endl;

	//output for the product using for loop
	std::cout << "The product is: ";
	int product = 1;
	for (int i = 0; i < math.size(); i++) {

		product *= math[i];

	}
	std::cout << product << std::endl;

	return 0;
}