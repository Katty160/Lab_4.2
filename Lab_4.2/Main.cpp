#include <iostream>
#include <typeinfo>
#include "Shapes.h"

using namespace std;

int main()
{
    const int n = 4;

    IShape* shapes[n];

    shapes[0] = new Cube(3);
    shapes[1] = new Parallelepiped(2, 3, 4);
    shapes[2] = new Tetrahedron(5);
    shapes[3] = new Sphere(2);

    for (int i = 0; i < n; i++)
    {
        cout << "Реальний тип: " << typeid(*shapes[i]).name() << endl;

        shapes[i]->Print();
        cout << "Площа = " << shapes[i]->SurfaceArea() << endl;

        cout << "-------------------" << endl;
    }

    for (int i = 0; i < n; i++)
        delete shapes[i];

    return 0;
}