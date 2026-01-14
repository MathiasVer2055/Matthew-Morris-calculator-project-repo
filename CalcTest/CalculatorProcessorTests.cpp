#include "pch.h"
#include "CppUnitTest.h"
#include "wx/wx.h"
#include "../SWE_App/CalculatorProcessor.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CalcTest
{
	TEST_CLASS(CalcTest)
	{
	public:

		//TEST 1
		TEST_METHOD(TestAddition)
		{
			Assert::AreEqual(4.0, CalculatorProcessor::GetInstance()->Calculation("2 + 2"));
		}
		//TEST 2
		TEST_METHOD(TestSubtraction)
		{
			Assert::AreEqual(2.0, CalculatorProcessor::GetInstance()->Calculation("5 - 3"));
		}
		//TEST 3
		TEST_METHOD(TestMultplication)
		{
			Assert::AreEqual(144.0, CalculatorProcessor::GetInstance()->Calculation("12 X 12"));
		}
		//TEST 4
		TEST_METHOD(TestDivision)
		{
			Assert::AreEqual(0.6, CalculatorProcessor::GetInstance()->Calculation("3 / 5"));
		}
		//TEST 5
		TEST_METHOD(TestMod)
		{
			Assert::AreEqual(1.0, CalculatorProcessor::GetInstance()->Calculation("7 % 3"));
		}
		//TEST 6
		TEST_METHOD(TestSin)
		{
			Assert::AreEqual(sin(1.0), CalculatorProcessor::GetInstance()->Calculation("SIN 1"));
		}
		//TEST 7
		TEST_METHOD(TestCos)
		{
			Assert::AreEqual(cos(1.0), CalculatorProcessor::GetInstance()->Calculation("COS 1"));
		}
		//TEST 8
		TEST_METHOD(TestTan)
		{
			Assert::AreEqual(tan(1.0), CalculatorProcessor::GetInstance()->Calculation("TAN 1"));
		}
		//TEST 9
		TEST_METHOD(TestComplex)
		{
			Assert::AreEqual(-3.0, CalculatorProcessor::GetInstance()->Calculation("2 - 5"));
		}
		//TEST 10
		TEST_METHOD(TestOrderOfOperation)
		{
			Assert::AreEqual(19.0, CalculatorProcessor::GetInstance()->Calculation("3 X 6 + 5 - 4"));
		}
	};

}