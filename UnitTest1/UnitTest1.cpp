#include "pch.h"
#include "CppUnitTest.h"
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(Max)
		{
			const int n = 3;
			int a[n] = { 3, 4, 5 };
			int result = max(a, n, 1, 0);
			Assert::AreEqual(5, result);
		}
		TEST_METHOD(Min)
		{
			const int n = 3;
			int a[n] = { 3, 4, 5 };
			int result = min(a, n, 1, 0);
			Assert::AreEqual(3, result);
		}
		TEST_METHOD(Avarage)
		{
			int val1 = 5;
			int val2 = 3;
			double result = avarage(val1, val2);
			Assert::AreEqual(4.0, result);
		}
	};
}
