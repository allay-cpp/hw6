#include<iostream>
#include <string>

int swap(int &x, int &y)
{
	x = x + y;

	// при достаточно больших значениях происходит переполнение типа данных int,
	// но за счет кругового изменения значения переменной int x = 2 147 483 647; x = x + 1; x имеет значение - 2 147 483 647.
	// Вывод значений правильный, но работает программа неправильно, потому что происходит переполнение типа данных.	
	std::cout << "x + y = " << x + y << std::endl;

	y = x - y;
	x = x - y;

	return 0;
}

int main(int argc, char** argv)
{
	int a = 2147483647, b = 1;

	std::cout << "a = " << a << ", b = " << b << std::endl;
	swap(a, b);
	std::cout << "a = " << a << ", b = " << b << std::endl;

	return 0;
}