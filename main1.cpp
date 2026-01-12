#include<iostream>
#include <string>

int main(int argc, char** argv)
{
	short a = 5;
	std::cout << "short: " << &a << ' ' << sizeof(a) << '\n';

	int b = 5000;
	std::cout << "int: " << &b << ' ' << sizeof(b) << '\n';

	long c = 5000;
	std::cout << "long: " << &c << ' ' << sizeof(c) << '\n';

	long long d = 5000;
	std::cout << "long long: " << &d << ' ' << sizeof(d) << '\n';

	float e = 5.1;
	std::cout << "float: " << &e << ' ' << sizeof(e) << '\n';

	double f = -5000.1;
	std::cout << "double: " << &f << ' ' << sizeof(f) << '\n';

	long double g = 5000;
	std::cout << "long double: " << &g << ' ' << sizeof(g) << '\n';

	bool h = true;
	std::cout << "bool: " << &h << ' ' << sizeof(h) << std::endl;

	return 0;
}