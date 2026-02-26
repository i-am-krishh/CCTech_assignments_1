#include <cmath>
#include "Sphere.h"

#define PI 3.14159

Sphere::Sphere(double r) : radius(r) {};

double Sphere::volume() const {
	return (4.00 / 3.00) * PI * pow(radius, 3);
}

double Sphere::surfaceArea() const {
	return 4 * PI * radius * radius;
}

string Sphere::name() const {
	return "Sphere";
}