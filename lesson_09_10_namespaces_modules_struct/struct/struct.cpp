#include <iostream>

// Structure alignment https://metanit.com/c/tutorial/6.9.php
// Выравнивание указывает, что поле должно располагаться по адресу, 
// которое кратно (делится без остатка) на выравнивание. 
// структура принимает то же выравнивание, что и ее наибольшее поле??? 
// (в нашем примере int)

struct A {
	int a; // 4 byte
	char b; // 1 byte
	int c; // 4 byte
};

struct B {
	char* a; // sizeof(char*) = 8  => sizeof(B) = 16 Размер структуры кратен 8-ми?
	char b;
	char с;
};

int main() {
	A st;
	st.a = 5;
	st.b = 6;
	st.c = 7;
	char* ptr = (char*) (&st);
	std::cout << "sizeof(A): " << sizeof(A) << "\n"; // 12
	std::cout << "st.a: " << *((int*)ptr) << "\n"; // 5
	std::cout << "st.b: " << (int)(*(ptr + 4)) << "\n"; // 6
	std::cout << "st.c: " << *((int*)(ptr + 8)) << "\n"; // 7
	
	std::cout << "sizeof(B): " << sizeof(B) << "\n"; // 16
}

/*
	[]----
	[]   |
	[]   A.a
	[]___|
	[]   A.b
	[] unused
	[] unused 
	[] unused
	[]----
	[]   |
	[]   A.c
	[]___|
*/




