#include <iostream>
#include "planet.h" // math.h was included in planet
#include "math.h" // reincluded

double planet::R = 6'371'000;

int main() {
	double soccer_ball_radius = 10.81 / 100.0;
	std::cout << planet::volume() / math::volume(soccer_ball_radius);
}







