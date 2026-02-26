#pragma once
#include "Shape2D.h"
class Square final : public Shape2D
{
private:
	double side;

public:
	explicit Square(double s);

	double area() const override;
	double perimeter() const override;
	string name() const override;
};

