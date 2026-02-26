// Sketch3d.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <memory>

#include "Circle.h"
#include "Square.h"
#include "Ellipse.h"
#include "Cone.h"
#include "Sphere.h"
#include "Cuboid.h"
#include "Rectangle.h"

using namespace std;

int main() {

    vector<unique_ptr<Shape>> shapes;
    int choice;

    while (true) {

        cout << "\n====== Shape Menu ======\n";
        cout << "1. Add Circle\n";
        cout << "2. Add Square\n";
        cout << "3. Add Rectangle\n";
        cout << "4. Add Ellipse\n";
        cout << "5. Add Cone\n";
        cout << "6. Add Sphere\n";
        cout << "7. Add Cuboid\n";
        cout << "8. Display All Shapes\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 0) break;

        switch (choice) {

        case 1: {
            double r;
            cout << "Enter radius: ";
            cin >> r;
            shapes.push_back(make_unique<Circle>(r));
            break;
        }

        case 2: {
            double side;
            cout << "Enter side: ";
            cin >> side;
            shapes.push_back(make_unique<Square>(side));
            break;
        }

        case 3: {
            double l, w;
            cout << "Enter length and width: ";
            cin >> l >> w;
            shapes.push_back(make_unique<Rectangle>(l, w));
            break;
        }

        case 4: {
            double a, b;
            cout << "Enter major & minor axis: ";
            cin >> a >> b;
            shapes.push_back(make_unique<Ellipse>(a, b));
            break;
        }

        case 5: {
            double r, h;
            cout << "Enter radius & height: ";
            cin >> r >> h;
            shapes.push_back(make_unique<Cone>(r, h));
            break;
        }

        case 6: {
            double r;
            cout << "Enter radius: ";
            cin >> r;
            shapes.push_back(make_unique<Sphere>(r));
            break;
        }

        case 7: {
            double l, w, h;
            cout << "Enter length width height: ";
            cin >> l >> w >> h;
            shapes.push_back(make_unique<Cuboid>(l, w, h));
            break;
        }

        case 8: {

            if (shapes.empty()) {
                cout << "\nNo shapes added yet.\n";
                break;
            }

            cout << "\n---- Shape Details ----\n";

            for (const auto& shape : shapes) {

                cout << "\nShape: " << shape->name() << endl;

                if (auto s2d = dynamic_cast<Shape2D*>(shape.get())) {
                    cout << "Area: " << s2d->area() << endl;
                    cout << "Perimeter: " << s2d->perimeter() << endl;
                }

                if (auto s3d = dynamic_cast<Shape3D*>(shape.get())) {
                    cout << "Volume: " << s3d->volume() << endl;
                    cout << "Surface Area: " << s3d->surfaceArea() << endl;
                }

                cout << "----------------------\n";
            }

            break;
        }

        default:
            cout << "Invalid choice!\n";
        }
    }

    cout << "\nTotal Objects Alive: "
        << Shape::getObjectCount() << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
