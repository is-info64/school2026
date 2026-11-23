#include <iostream>

void inc(int*);

int main() {
	int b = 6;
	inc(&b);
	std::cout << b; // 7
}

void inc(int* a) {
	(*a)++; // b++
	/* 
		*a++; // сперва ++ потом * 
	*/
}

/*
void inc(int);

int main() {
	int b = 6;
	inc(b);
	std::cout << b; //6
}

void inc(int a) {
	a++; // 7
}*/


