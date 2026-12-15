#include <iostream>
#include <cassert>
#include <cmath>
#include "pythagoras.hpp"

void testComputeHypotenuse() {
	// Unit test 1: Standard 3-4-5 triangle
	double result1 = computeHypotenuse(3.0, 4.0);
	assert(std::abs(result1 - 5.0) < 1e-5);

	// Unit test 2: Another classic 5-12-13 triangle
	double result2 = computeHypotenuse(5.0, 12.0);
	assert(std::abs(result2 - 13.0) < 1e-5);

	std::cout << "All Pythagoras unit tests passed successfully!\n";
}

int main() {
	testComputeHypotenuse();
	return 0;
}

