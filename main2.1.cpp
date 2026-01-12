#include<iostream>
#include <string>

int swap(int& x, int& y)
{
	int z = x;
	x = y;
	y = z;

	return 0;
}

int main(int argc, char** argv)
{
	int a = 5, b = 8;

	std::cout << "a = " << a << ", b = " << b << std::endl;
	swap(a, b);
	std::cout << "a = " << a << ", b = " << b << std::endl;

	return 0;
}