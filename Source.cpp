#include <iostream>

long long fibonic(int n) {
	if (n <= 1) {
		return n;
	}
	return fibonic(n - 1) + fibonic(n - 2);
}
int main()
{
	setlocale(LC_ALL, "rus");
	int n;
	std::cout << "Введите номер числа Фибоначчи: ";
	std::cin >> n;

	if (n < 0) {
		std::cout << "Пожалуйста, введите неотрицательное число: " << std::endl;
	}
	else {
		std::cout << "F( " << n << " )  = " << fibonic << std::endl;
	}

	return 0;

}