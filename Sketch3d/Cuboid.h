#pragma once
#include "Shape3D.h"

using namespace std;

class Cuboid : public Shape3D {
private:
    double length, width, height;

public:
    Cuboid(double l, double w, double h);

    double volume() const override;
    double surfaceArea() const override;
    string name() const override;
};