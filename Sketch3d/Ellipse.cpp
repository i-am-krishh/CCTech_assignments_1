#include <cmath>
#include "Ellipse.h"

#define PI 3.14159

using namespace std;

Ellipse::Ellipse(double major,double minor) : a(major), b(minor) {}

double Ellipse::area() const {
	return PI * a * b;
}

double Ellipse::perimeter() const {
	return 2 * PI * sqrt((a * a + b * b) / 2);
}

string Ellipse::name() const {
	return "Ellipse";
}