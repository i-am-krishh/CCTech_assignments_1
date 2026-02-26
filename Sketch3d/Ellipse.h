#pragma once
#include "Shape2D.h"

using namespace std;

class Ellipse: public Shape2D
{
private:
	double a, b;

public:
	Ellipse(double major, double minar);

	double area() const override;
	double perimeter() const override;
	string name() const override;
};

