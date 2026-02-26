#include "Cuboid.h"

Cuboid::Cuboid(double l, double w, double h)
    : length(l), width(w), height(h) {
}

double Cuboid::volume() const {
    return length * width * height;
}

double Cuboid::surfaceArea() const {
    return 2 * (length * width + width * height + height * length);
}

string Cuboid::name() const {
    return "Cuboid";
}
