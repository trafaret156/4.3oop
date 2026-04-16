#include "pch.h"
#include "CppUnitTest.h"
#include "../4.3oop/BitString.h"
#include "../4.3oop/BitString.cpp"
#include "../4.3oop/Array.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestBitStringXor)
        {
            BitString b1(4);
            b1[0] = 0; b1[1] = 1; b1[2] = 0; b1[3] = 1;

            BitString b2(4);
            b2[0] = 0; b2[1] = 0; b2[2] = 1; b2[3] = 1;
            BitString result = b1.bit_xor(b2);

            Assert::AreEqual(0, (int)result[0], L"Bit 0 mismatch");
            Assert::AreEqual(1, (int)result[1], L"Bit 1 mismatch");
            Assert::AreEqual(1, (int)result[2], L"Bit 2 mismatch");
            Assert::AreEqual(0, (int)result[3], L"Bit 3 mismatch");
        }

        TEST_METHOD(TestBitStringAnd)
        {
            BitString b1(4);
            b1[0] = 1; b1[1] = 1; b1[2] = 0; b1[3] = 0;

            BitString b2(4);
            b2[0] = 1; b2[1] = 0; b2[2] = 1; b2[3] = 0;
            
            BitString result = b1.bit_and(b2);

            Assert::AreEqual(1, (int)result[0]);
            Assert::AreEqual(0, (int)result[1]);
            Assert::AreEqual(0, (int)result[2]);
            Assert::AreEqual(0, (int)result[3]);
        }
    };
}