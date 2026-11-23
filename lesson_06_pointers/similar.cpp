#include <iostream>

int main() {
	int a = 5;
	int b = 7;
	int* pb = &b;
	int* p = pb;
	(*p) *= 5;
	std::cout << p << " " << pb << "\n";
	std::cout << *p << " " << *pb << "\n";
}
