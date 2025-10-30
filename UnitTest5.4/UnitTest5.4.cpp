#include "pch.h"
#include "CppUnitTest.h"
#include "../pr5.4/pr5.4.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

       
        TEST_METHOD(TestMethod1)
        {
            int k = 4;
            int N = 4;

            double expected = S0(k, N);

            Assert::AreEqual(expected, S1(N, k), 0.0001);
            Assert::AreEqual(expected, S2(k, N), 0.0001);
            Assert::AreEqual(expected, S3(N, k, 0.0), 0.0001);
            Assert::AreEqual(expected, S4(k, N, 0.0), 0.0001);
        }

        TEST_METHOD(TestMethod2)
        {
            int k = 2;
            int N = 6;

            double expected = S0(k, N);

            Assert::AreEqual(expected, S1(N, k), 0.0001);
            Assert::AreEqual(expected, S2(k, N), 0.0001);
            Assert::AreEqual(expected, S3(N, k, 0.0), 0.0001);
            Assert::AreEqual(expected, S4(k, N, 0.0), 0.0001);
        }
    };
}