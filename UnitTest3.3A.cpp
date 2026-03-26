#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.3A/complexbase3.3A.h"
#include "../lab3.3A/complexbase3.3A.cpp"
#include "../lab3.3A/complexpublic3.3A.h"
#include "../lab3.3A/complexpublic3.3A.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest33A
{
	TEST_CLASS(UnitTest33A)
	{
	public:
		
        TEST_METHOD(TestSubtractionOperator)
        {
            ComplexPublic c1(5.5, 7.2);
            ComplexPublic c2(2.1, 3.0);

            ComplexPublic result = c1 - c2;

            Assert::AreEqual(3.4, result.GetX(), 0.0001, L"Помилка: Неправильне обчислення дійсної частини (X)");
            Assert::AreEqual(4.2, result.GetY(), 0.0001, L"Помилка: Неправильне обчислення уявної частини (Y)");
        }
	};
}
