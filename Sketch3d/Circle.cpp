#include <cmath>
#include "Circle.h"
#define PI 3.14519

using namespace std;

Circle::Circle(double r) : radius(r) {};

double Circle::area() const {
	return PI * radius * radius;
}

double Circle::perimeter() const {
	return 2 * PI * radius;
}

string Circle::name() const {
	return "Circle";
}