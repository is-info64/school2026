#include <iostream>

double Integral(double a, double b, int n) {
	double eps = (b - a) / n;
	double sum = 0;
	for(int i = 0; i < n; i++) {
		double t = a + i * eps;
		double h = -t * t + 100;
		sum += h * eps;
	}
	
	return sum;
}

int main() {
	double a = -10, b = 10;
	double ideal = Integral(a, b, 1000000);
	for (int n = 5; n < 100; n += 5) {
		double res = Integral(a, b, n);
		double delta = std::abs(res - ideal) / ideal * 100;
		std::cout << n << "\t" << res << "\t" << delta << "\n";
	}
}
	
