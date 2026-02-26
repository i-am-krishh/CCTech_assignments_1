
#include "Square.h"

Square::Square(double s):side(s){}

double Square::area() const {
	return side * side;
}

double Square::perimeter() const {
	return 4 * side;
}

string Square::name() const {
	return "Square";
}
