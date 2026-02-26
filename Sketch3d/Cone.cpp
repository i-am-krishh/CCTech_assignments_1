#include "Cone.h"
#include<cmath>

#define PI 3.14159

using namespace std;

Cone::Cone(double r, double h) : radius(r), height(h) {}

double Cone::volume() const {
	return (1.00 / 3.00) * PI * radius * radius * height;
}

double Cone::surfaceArea() const {
	double l = sqrt(radius * radius + height * height);
	return PI * radius * (radius + l);
}

string Cone::name() const {
	return "Cone";
}