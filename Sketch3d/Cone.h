#include "Shape3D.h"
#pragma once
class Cone:public Shape3D
{
private:
	double radius, height;

public:
	Cone(double r, double h);

	double volume() const override;
	double surfaceArea() const override;
	string name() const override;
};

