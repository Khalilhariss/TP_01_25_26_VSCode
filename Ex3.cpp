#include <iostream>
#include <cmath>

// Returns the Euclidean distance between points (x1, y1) and (x2, y2)
double distance(double x1, double y1, double x2, double y2) {
	double dx = x2 - x1;
	double dy = y2 - y1;
	return std::sqrt(dx * dx + dy * dy);
}

int main() {
	// Example usage of distance()
	double x1 = 0.0, y1 = 0.0;
	double x2 = 3.0, y2 = 4.0;

	std::cout << "Point A: (" << x1 << ", " << y1 << ")\n";
	std::cout << "Point B: (" << x2 << ", " << y2 << ")\n";

	double d = distance(x1, y1, x2, y2);
	std::cout << "Euclidean distance between A and B: " << d << "\n";

	// Another example
	std::cout << "Distance between (1,2) and (4,6): "
			  << distance(1.0, 2.0, 4.0, 6.0) << "\n";

	return 0;
}
