#include "pch.h"
#include "CppUnitTest.h"
#include "wx/wx.h"
#include "../SWE_App/ButtonFactory.h"
#include"../SWE_App/Window.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CalcTest
{
	TEST_CLASS(CalcTest)
	{
	public:
		//TEST 1
		TEST_METHOD(TestAdditionButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateAdditionButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual("+", testButton->GetLabel());
		}
		//TEST 2
		TEST_METHOD(TestMultButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateMultButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual("X", testButton->GetLabel());
		}
		//TEST 3
		TEST_METHOD(TestModButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateModButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual("%", testButton->GetLabel());
		}
		//TEST 4
		TEST_METHOD(TestTanButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateTanButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual("TAN", testButton->GetLabel());
		}
		//TEST 5
		TEST_METHOD(TestDecimalButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateDecimalButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual(".", testButton->GetLabel());
		}
		//TEST 6
		TEST_METHOD(TestEightButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateEightButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual("8", testButton->GetLabel());
		}
		// TEST 7
		TEST_METHOD(TestZeroButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateZeroButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual("0", testButton->GetLabel());
		}
		// TEST 8
		TEST_METHOD(TestSubButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateSubtractionButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual("-", testButton->GetLabel());
		}
		//TEST 9
		TEST_METHOD(TestSignButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateSignButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual("(-)", testButton->GetLabel());
		}
		//TEST 10
		TEST_METHOD(TestDivisionButton)
		{
			wxFrame testWindow(nullptr, wxID_ANY, "Test", wxPoint(200, 200), wxSize(500, 750));
			wxButton* testButton = ButtonFactory::CreateDivisionButton(&testWindow, wxID_ANY, wxDefaultPosition, wxDefaultSize);
			Assert::AreEqual("/", testButton->GetLabel());
		}
	};
}
