#include <iostream>

namespace math {
	const double PI = 3.14;
	double volume(double r);
}

namespace planet {
	extern double R;
	double volume();
}

int main() {
	std::cout << planet::volume();
}

double planet::R = 6'371'000;

double math::volume(double r) {
	double v = 4.0/3.0 * PI * r*r*r; // math::PI
	return v;
}

double planet::volume() {
	return math::volume(R);
}









