#pragma once
#include "IShape.h"
#include <cmath>

// 🔹 Куб
class Cube : public IShape
{
private:
    double a;

public:
    Cube(double a);

    double SurfaceArea() const override;
    void Print() const override;
};

// 🔹 Паралелепіпед
class Parallelepiped : public IShape
{
private:
    double a, b, c;

public:
    Parallelepiped(double a, double b, double c);

    double SurfaceArea() const override;
    void Print() const override;
};

// 🔹 Тетраедр
class Tetrahedron : public IShape
{
private:
    double a;

public:
    Tetrahedron(double a);

    double SurfaceArea() const override;
    void Print() const override;
};

// 🔹 Куля
class Sphere : public IShape
{
private:
    double r;

public:
    Sphere(double r);

    double SurfaceArea() const override;
    void Print() const override;
};