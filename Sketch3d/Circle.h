#pragma once
#include "Shape2D.h"
class Circle : public Shape2D
{
private:
    double radius;

public:
    Circle(double r);

    double area() const override;
    double perimeter() const override;
    string name() const override;
};

