#include "pch.h"
#include "CppUnitTest.h"
#include "../лаба 5.2/лаба 5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(UnitTest)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            double x = 0.5;
            double eps = 1e-8;
            int n = 0;
            double y = 0;


            double i = atan(x);
            y = S(x, eps, n, y);

            Assert::AreEqual(i, y, 1e-8);
        }
    };
}