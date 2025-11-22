#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_2_rec/Lab_06_2_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab062rec
{
	TEST_CLASS(UnitTestLab062rec)
	{
	public:

		TEST_METHOD(TestInverseRecursive)
		{
			const int n = 5;
			int a[n] = { 1, 2, 3, 4, 5 };
			int expected[n] = { 5, 4, 3, 2, 1 };

			Inverse(a, n, 0);

			for (int i = 0; i < n; i++)
			{
				Assert::AreEqual(expected[i], a[i]);
			}
		}
	};
}