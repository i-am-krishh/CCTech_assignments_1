#pragma once
#include "Shape3D.h"
class Sphere : public Shape3D
{
private:
	double radius;

public:
	Sphere(double r);
	double volume() const override;
	double surfaceArea() const override;
	string name() const override;
};

