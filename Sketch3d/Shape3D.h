#pragma once
#include "Shape.h"
class Shape3D : public Shape
{
public:
	virtual double volume() const = 0;
	virtual double surfaceArea() const = 0;
};

