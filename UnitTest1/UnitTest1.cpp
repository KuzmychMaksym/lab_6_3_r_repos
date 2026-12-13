#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6_3_r/lab_6_3_r.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			const int intArraySize = 5;
			int a[intArraySize] = { 19, 37, 11, 14, 58 };

			int max = 0;
			int imax = 0;

			int expectedMax = 58;
			int expectedImax = 4;

			Max(a, intArraySize, max, imax, 0);
			Assert::AreEqual(expectedMax, max);
			Assert::AreEqual(expectedImax, imax);
		};

		TEST_METHOD(TestMethod2)
		{
			const int Size = 5;
			int b[Size] = { 0, 31, 7, 14, 99 };

			int expectedArray[Size] = { 99, 31, 14, 7, 0 };

			Sort(b, Size, 0);
			for (int i = 0; i < Size; i++) {
				Assert::AreEqual(expectedArray[i], b[i]);
			};
		};

		TEST_METHOD(TestMethod3)
		{
			const int doubletArraySize = 5;
			double a[doubletArraySize] = { 2.0, 8.5, 1.8, 7.9, 11.1 };

			double max = 0;
			int imax = 0;

			double expectedMax = 11.1;
			int expectedImax = 4;

			Max(a, doubletArraySize, max, imax, 0);
			Assert::AreEqual(expectedMax, max);
			Assert::AreEqual(expectedImax, imax);
		};

		TEST_METHOD(TestMethod4)
		{
			const int Size = 5;

			double b[Size] = { 3.14, 7.82, 0.45, 12.09, 5.67 };

			double expectedArray[Size] = { 12.09, 7.82, 5.67, 3.14, 0.45 };

			Sort<double>(b,Size, 0);
			for (int i = 0; i < Size; i++) {
				Assert::AreEqual(expectedArray[i], b[i]);
			};
		};
	};
}
