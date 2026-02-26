#pragma once
#include "Shape2D.h"
class Rectangle : public Shape2D
{
private:
	double length, width;

public:
	Rectangle(double l, double w);
	double area() const override;
	double perimeter() const override;
	string name() const override;
};

