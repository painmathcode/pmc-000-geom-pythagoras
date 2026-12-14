#include <iostream>
#include "pythagoras.hpp"

int main() {
	double a = 3.0;
	double b = 4.0;

	double c = computeHypotenuse(a, b); 
	
	std::cout << "Hypotenuse c: " << c << "\n";
	return 0;
}

