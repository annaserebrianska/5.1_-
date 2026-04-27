#include "pch.h"
#include "CppUnitTest.h"
#include "../5.1_В/LongLong.cpp"
#include "../5.1_В/Header.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLongLong
{
    TEST_CLASS(UnitTestLongLong)
    {
    public:

        TEST_METHOD(TestConstructor)
        {
            LongLong a(10, 20);

            Assert::AreEqual(10L, a.getHigh());
            Assert::AreEqual(20L, a.getLow());
        }

        TEST_METHOD(TestSetHigh)
        {
            LongLong a;
            a.setHigh(99);

            Assert::AreEqual(99L, a.getHigh());
        }

        TEST_METHOD(TestComparison)
        {
            LongLong a(5, 10);
            LongLong b(5, 20);

            Assert::IsTrue(a <= b);
        }
    };
}
