#pragma once
#include <iostream>
using namespace std;

// Інтерфейс (усі методи абстрактні)
class IShape
{
public:
    virtual double SurfaceArea() const = 0;
    virtual void Print() const = 0;

    virtual ~IShape() {}
};