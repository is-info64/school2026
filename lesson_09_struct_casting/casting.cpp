#include <iostream>

int main() {
	{
		int a = 7;
		double b = a; // implicit (неявное)
		a = (int) b; //explicit (явное) C-style
		a = static_cast<int>(b); // C++ style
		b = 2.5;
		a = b; // 2 implicit
	}

	{
		int a = 5, b = 2;
		double c = a / b; // 2
		c = a / 2; // 2
		c = a / 2.0; // 2.5 - неявное приведение [a] к [double]
					 // происходит без потери данных
		c = static_cast<double>(a) / 2; // 2.5
	}
}
