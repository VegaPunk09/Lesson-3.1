#include <iostream>

int main()
{
	int a{}, b{}, c{}, maxNUM{}, midNUM{}, minNUM{};

	std::cout << "Input first number: ";
	std::cin >> a;
	std::cout << "Input second number: ";
	std::cin >> b;
	std::cout << "Input third number: ";
	std::cin >> c;

	maxNUM = (a > b) ? (a > c ? a : c) : (b > c ? b : c);
	minNUM = (a < b) ? (a < c ? a : c) : (b < c ? b : c);
	midNUM = (a + b + c) - (maxNUM + minNUM);

	std::cout << "Result :" << maxNUM << " " << midNUM << " " << minNUM << std::endl;

	return EXIT_SUCCESS;
}