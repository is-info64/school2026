#include <iostream>

int inc(int);

int main() {
	int a = 6;
	int (*plus_one)(int); // указатель на функцию
	plus_one = &inc;
	a = plus_one(a);
	std::cout << a;
}

int inc(int x) {
	return ++x;
}
