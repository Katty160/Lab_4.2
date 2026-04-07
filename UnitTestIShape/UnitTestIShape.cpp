#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_4.2/Shapes.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestIShape
{
    TEST_CLASS(UnitTestIShape)
    {
    public:

        // 🔹 Cube
        TEST_METHOD(Cube_SurfaceArea)
        {
            Cube c(3);
            double expected = 6 * 3 * 3;
            Assert::AreEqual(expected, c.SurfaceArea(), 0.0001);
        }

        // 🔹 Parallelepiped
        TEST_METHOD(Parallelepiped_SurfaceArea)
        {
            Parallelepiped p(2, 3, 4);
            double expected = 2 * (2 * 3 + 2 * 4 + 3 * 4);
            Assert::AreEqual(expected, p.SurfaceArea(), 0.0001);
        }

        // 🔹 Tetrahedron
        TEST_METHOD(Tetrahedron_SurfaceArea)
        {
            Tetrahedron t(2);
            double expected = sqrt(3) * 2 * 2;
            Assert::AreEqual(expected, t.SurfaceArea(), 0.0001);
        }

        // 🔹 Sphere
        TEST_METHOD(Sphere_SurfaceArea)
        {
            Sphere s(2);
            double expected = 4 * 3.141592653589793 * 2 * 2; // M_PI замінили на константу
            Assert::AreEqual(expected, s.SurfaceArea(), 0.0001);
        }

        // 🔹 Поліморфізм
        TEST_METHOD(Polymorphism_Test)
        {
            IShape* shape = new Cube(2);
            double expected = 6 * 2 * 2; // 24
            Assert::AreEqual(expected, shape->SurfaceArea(), 0.0001);
            delete shape;
        }

        // 🔹 Масив поліморфних об'єктів
        TEST_METHOD(Array_Test)
        {
            IShape* shapes[2];
            shapes[0] = new Cube(2);           // 24
            shapes[1] = new Sphere(1);         // 4π

            Assert::AreEqual(24.0, shapes[0]->SurfaceArea(), 0.0001);
            Assert::AreEqual(4 * 3.141592653589793, shapes[1]->SurfaceArea(), 0.0001);

            delete shapes[0];
            delete shapes[1];
        }
    };
}