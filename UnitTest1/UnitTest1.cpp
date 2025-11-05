#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_7_2_iter/lab_7_2_iter.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethod1)
        {
            int k = 0, max;
            int* arr = new int[3];
            
            int** matr = new int* [3];
            for (int i = 0; i < 3; i++)
                matr[i] = new int[3];
            int suma = 0;

            for (int i = 0; i < 3; i++)
                for (int j = 0; j < 3; j++)
                    matr[i][j] = i + 1;


            Max_Colum(matr, 3, 3, arr, k);
            Min_Max(arr, k, max);

            Assert::AreEqual(3, max);


        }
    };
}