#define _USE_MATH_DEFINES
#include <cmath>
#include "Shapes.h"

// ---- Cube ----
Cube::Cube(double a) : a(a) {}

double Cube::SurfaceArea() const
{
    return 6 * a * a;
}

void Cube::Print() const
{
    cout << "Cube, a = " << a << endl;
}

// ---- Parallelepiped ----
Parallelepiped::Parallelepiped(double a, double b, double c)
    : a(a), b(b), c(c) {
}

double Parallelepiped::SurfaceArea() const
{
    return 2 * (a * b + a * c + b * c);
}

void Parallelepiped::Print() const
{
    cout << "Parallelepiped: a=" << a << " b=" << b << " c=" << c << endl;
}

// ---- Tetrahedron ----
Tetrahedron::Tetrahedron(double a) : a(a) {}

double Tetrahedron::SurfaceArea() const
{
    return sqrt(3) * a * a;
}

void Tetrahedron::Print() const
{
    cout << "Tetrahedron, a = " << a << endl;
}

// ---- Sphere ----
Sphere::Sphere(double r) : r(r) {}

double Sphere::SurfaceArea() const
{
    return 4 * M_PI * r * r;
}

void Sphere::Print() const
{
    cout << "Sphere, r = " << r << endl;
}