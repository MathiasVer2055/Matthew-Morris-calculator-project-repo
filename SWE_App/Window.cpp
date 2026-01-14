#include "Window.h"
#include <wx/tokenzr.h>
#include <vector>
#include "CalculatorProcessor.h"
wxBEGIN_EVENT_TABLE(Window, wxFrame)

	EVT_BUTTON(10001, Window::OnButtonClick)
	EVT_BUTTON(10002, Window::OnButtonClick)
	EVT_BUTTON(10003, Window::OnButtonClick)
	EVT_BUTTON(10004, Window::OnButtonClick)
	EVT_BUTTON(10005, Window::OnButtonClick)
	EVT_BUTTON(10006, Window::OnButtonClick)
	EVT_BUTTON(10007, Window::OnButtonClick)
	EVT_BUTTON(10008, Window::OnButtonClick)
	EVT_BUTTON(10009, Window::OnButtonClick)
	EVT_BUTTON(10010, Window::OnButtonClick)
	EVT_BUTTON(10011, Window::OnButtonClick)
	EVT_BUTTON(10012, Window::OnButtonClick)
	EVT_BUTTON(10013, Window::OnButtonClick)
	EVT_BUTTON(10014, Window::OnButtonClick)
	EVT_BUTTON(10015, Window::OnButtonClick)
	EVT_BUTTON(10016, Window::OnButtonClick)
	EVT_BUTTON(10017, Window::OnButtonClick)
	EVT_BUTTON(10018, Window::OnButtonClick)
	EVT_BUTTON(10019, Window::OnButtonClick)
	EVT_BUTTON(10020, Window::OnButtonClick)
	EVT_BUTTON(10021, Window::OnButtonClick)
	EVT_BUTTON(10022, Window::OnButtonClick)
	EVT_BUTTON(10023, Window::OnButtonClick)

wxEND_EVENT_TABLE()

Window::Window() : wxFrame(nullptr, wxID_ANY, "Azeroth Instruments cx40", wxPoint(200,200), wxSize(500,750))
{


	buttonMod = ButtonFactory::CreateModButton(this, 10001, wxPoint(30, 120), wxSize(70, 70));
	buttonClear = ButtonFactory::CreateClearButton(this, 10002, wxPoint(130, 120), wxSize(70, 70));
	buttonBackspace = ButtonFactory::CreateBackspaceButton(this, 10003, wxPoint(230, 120), wxSize(70, 70));
	buttonDivision = ButtonFactory::CreateDivisionButton(this, 10004, wxPoint(330, 120), wxSize(70, 70));
	button7 = ButtonFactory::CreateSevenButton(this, 10005, wxPoint(30, 240), wxSize(70, 70));
	button8 = ButtonFactory::CreateEightButton(this, 10006, wxPoint(130, 240), wxSize(70, 70));
	button9 = ButtonFactory::CreateNineButton(this, 10007, wxPoint(230, 240), wxSize(70, 70));
	buttonMult = ButtonFactory::CreateMultButton(this, 10008, wxPoint(330, 240), wxSize(70, 70));
	button4 = ButtonFactory::CreateFourButton(this, 10009, wxPoint(30, 360), wxSize(70, 70));
	button5 = ButtonFactory::CreateFiveButton(this, 10010, wxPoint(130, 360), wxSize(70, 70));
	button6 = ButtonFactory::CreateSixButton(this, 10011, wxPoint(230, 360), wxSize(70, 70));
	buttonMinus = ButtonFactory::CreateSubtractionButton(this, 10012, wxPoint(330, 360), wxSize(70, 70));
	button1 = ButtonFactory::CreateOneButton(this, 10013, wxPoint(30, 480), wxSize(70, 70));
	button2 = ButtonFactory::CreateTwoButton(this, 10014, wxPoint(130, 480), wxSize(70, 70));
	button3 = ButtonFactory::CreateThreeButton(this, 10015, wxPoint(230, 480), wxSize(70, 70));
	buttonAdd = ButtonFactory::CreateAdditionButton(this, 10016, wxPoint(330, 480), wxSize(70, 70));
	buttonSign = ButtonFactory::CreateSignButton(this, 10017, wxPoint(30, 600), wxSize(70, 70));
	button0 = ButtonFactory::CreateZeroButton(this, 10018, wxPoint(130, 600), wxSize(70, 70));
	buttonDeci = ButtonFactory::CreateDecimalButton(this, 10019, wxPoint(230, 600), wxSize(70, 70));
	buttonEnter = ButtonFactory::CreateEnterButton(this, 10020, wxPoint(330, 600), wxSize(70, 70));
	buttonSin = ButtonFactory::CreateSinButton(this, 10021, wxPoint(30, 65), wxSize(100, 50));
	buttonCos = ButtonFactory::CreateCosButton(this, 10022, wxPoint(180, 65), wxSize(100, 50));
	buttonTan = ButtonFactory::CreateTanButton(this, 10023, wxPoint(330, 65), wxSize(100, 50));
	textBox = new wxTextCtrl(this,10024, "", wxPoint(10, 10), wxSize(450, 50));

}

void Window::OnButtonClick(wxCommandEvent& event)
{
	wxButton* buttonClicked = dynamic_cast<wxButton*>(event.GetEventObject());
	wxString buttonCharacter = buttonClicked->GetLabel();
	wxString currVal = textBox->GetValue();

	//Writing the numbers to the box
	if (!buttonCharacter.empty() && (buttonCharacter[0] >= '0' && buttonCharacter[0] <= '9')) 
	{
		textBox->SetValue(currVal + buttonCharacter);
	}
	//if a basic math function button is pressed
	else if (buttonCharacter == "+" || buttonCharacter == "-" || buttonCharacter == "X" || buttonCharacter == "/" || buttonCharacter == "%") 
	{
		textBox->SetValue(currVal + " " + buttonCharacter + " ");
	}
	//if a trigonometric button is pressed
	else if (buttonCharacter == "SIN" || buttonCharacter == "COS" || buttonCharacter == "TAN") 
	{
		textBox->SetValue(currVal + " " + buttonCharacter + " ");
	}
	//if backspace is pressed
	else if (buttonCharacter == "<--") 
	{
		//check if the textbox is empty
		if (!currVal.empty()) 
		{
			currVal.RemoveLast();
			textBox->SetValue(currVal);
		}
	}
	//if clear is pressed
	else if (buttonCharacter == "C") 
	{
		textBox->Clear();
	}
	//if negative sign is pressed
	else if (buttonCharacter == "(-)") 
	{
		// check if there already is a negtive sign repeated or attempted to be used as subtraction (if so remove it)
		if (currVal.StartsWith("(-)")) 
		{
			currVal.Remove(0, 1);
		}
		else 
		{
			currVal = "-" + currVal;
		}
		textBox->SetValue(currVal);
	}
	//if decimal sign is pressed
	else if (buttonCharacter == ".") 
	{
		//check if there already is a decimal 
		if (!currVal.Contains(".")) 
		{
			textBox->SetValue(currVal + ".");
		}
	}
	//if equal sign is pressed
	else if (buttonCharacter == "=") 
	{
		try {
			wxString result = wxString::Format(wxT("%.10g"), CalculatorProcessor::GetInstance()->Calculation(currVal.ToStdString()));

			textBox->SetValue(result);
		}

		catch (const std::exception error)
		{

			wxString errorString = wxString::FromUTF8(error.what());

			//Output 
			textBox->SetValue("UNHANDLED EXCEPTION: " + errorString);
		}
		

	}
}

