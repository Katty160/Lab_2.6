#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_2.6/Vector3D.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(Vector3DTests)
    {
    public:

        TEST_METHOD(TestTriadConstructor)
        {
            Vector3D::Triad t1;
            Vector3D::Triad t2(1, 2, 3);
            Vector3D::Triad t3(t2);

            Assert::AreEqual(0, t1.getA());
            Assert::AreEqual(2, t2.getB());
            Assert::IsTrue(t2 == t3);
        }

        TEST_METHOD(TestVector3DConstructor)
        {
            Vector3D v1;
            Vector3D v2(1, 2, 3);
            Vector3D v3(v2);

            Assert::AreEqual(0, v1.getCoords().getA());
            Assert::AreEqual(3, v2.getCoords().getC());
            Assert::IsTrue(v2.getCoords() == v3.getCoords());
        }

        TEST_METHOD(TestVector3DOperators)
        {
            Vector3D v1(1, 2, 3);
            Vector3D v2(4, 5, 6);
            Vector3D v3 = v1 + v2;
            int dot = v1 * v2;

            Assert::IsTrue(v3.getCoords() == Vector3D::Triad(5, 7, 9));
            Assert::AreEqual(32, dot); // 1*4 + 2*5 + 3*6
        }

        TEST_METHOD(TestTriadOperators)
        {
            Vector3D::Triad t(1, 2, 3);
            Vector3D::Triad tAdd = t + 5;
            Vector3D::Triad tMul = t * 2;

            Assert::IsTrue(tAdd == Vector3D::Triad(6, 7, 8));
            Assert::IsTrue(tMul == Vector3D::Triad(2, 4, 6));
        }
    };
}