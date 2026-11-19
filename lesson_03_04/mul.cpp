#include <iostream>

int mul(int, int);

//int a, b; // global declaration is bad

int main() {
	int a = 0;
	if(int b = mul(a,3)) {
		std::cout << b;
	}
	else {
		std::cout << "zero: " << b;
	}
	
	//std::cout << b; // error, undeclared in this scope
}

int mul(int a=3, int b=8) {
	int res = 0;
	for(int i = 0; i < b; ++i) {
		res += a;
	}
	
	return res;
}
