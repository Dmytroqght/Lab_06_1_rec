#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_1_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

extern void Create(int* a, const int size, const int Low, const int High, int i);
extern bool Criterion(int value);
extern int Count(const int* a, const int size, int i);
extern int Sum(const int* a, const int size, int i);
extern void Zero(int* a, const int size, int i);

namespace UnitTestLab06_1
{
    TEST_CLASS(UnitTestLab06_1)
    {
    public:

        TEST_METHOD(Test_Count)
        {
            int arr[] = { -3, 0, 2, 5, -8, 7 };
            int expectedCount = 4;
            int actualCount = Count(arr, 6, 0);
            Assert::AreEqual(expectedCount, actualCount);
        }

        TEST_METHOD(Test_Sum)
        {
            int arr[] = { -3, 0, 2, 5, -8, 7 };
            int expectedSum = 11;
            int actualSum = Sum(arr, 6, 0);
            Assert::AreEqual(expectedSum, actualSum);
        }
        TEST_METHOD(Test_Zero)
        {
            int arr[] = { -3, 0, 2, 5, -8, 7 };
            int expectedArr[] = { 0, 0, 0, 0, -8, 0 };
            Zero(arr, 6, 0);
            for (int i = 0; i < 6; i++)
            {
                Assert::AreEqual(expectedArr[i], arr[i]);
            }
        }
    };
}