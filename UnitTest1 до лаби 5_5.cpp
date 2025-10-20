#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5_5/lab5_5.cpp"   // шлях до основного файлу

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab55
{
	TEST_CLASS(UnitTestLab55)
	{
	public:

		TEST_METHOD(Test_DichotomyRoot)
		{
			double a = 0.0;
			double b = 2.0;
			double eps = 1e-6;
			int depth = 0;

			double root = dichotomy(a, b, eps, depth);

			// Очікуваний корінь: sin(x) = cos(x) => x = π/4 ≈ 0.785398
			double expected = 0.785398;

			Assert::IsTrue(fabs(root - expected) < eps, L"Корінь знайдено неточно");
		}

		TEST_METHOD(Test_FunctionValueNearZero)
		{
			double a = 0.0;
			double b = 2.0;
			double eps = 1e-6;
			int depth = 0;

			double root = dichotomy(a, b, eps, depth);
			double value = f(root);

			Assert::IsTrue(fabs(value) < eps, L"Значення f(x) не наближається до нуля");
		}

		TEST_METHOD(Test_RecursionDepthPositive)
		{
			double a = 0.0;
			double b = 2.0;
			double eps = 1e-6;
			int depth = 0;

			dichotomy(a, b, eps, depth);

			Assert::IsTrue(depth > 0, L"Глибина рекурсії повинна бути більшою за нуль");
		}
	};
}
