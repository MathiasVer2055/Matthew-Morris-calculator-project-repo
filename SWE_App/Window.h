#pragma once
#include "wx/wx.h"
#include "ButtonFactory.h"


class Window : public wxFrame
{

private:

	wxButton* buttonMod = nullptr;
	wxButton* buttonClear = nullptr;
	wxButton* buttonBackspace = nullptr;
	wxButton* buttonDivision = nullptr;
	wxButton* button7 = nullptr;
	wxButton* button8 = nullptr;
	wxButton* button9 = nullptr;
	wxButton* buttonMult = nullptr;
	wxButton* button4 = nullptr;
	wxButton* button5 = nullptr;
	wxButton* button6 = nullptr;
	wxButton* buttonMinus = nullptr;
	wxButton* button1 = nullptr;
	wxButton* button2 = nullptr;
	wxButton* button3 = nullptr;
	wxButton* buttonAdd = nullptr;
	wxButton* buttonSign = nullptr;
	wxButton* button0 = nullptr;
	wxButton* buttonDeci = nullptr;
	wxButton* buttonEnter = nullptr;
	wxButton* buttonSin = nullptr;
	wxButton* buttonCos = nullptr;
	wxButton* buttonTan = nullptr;
	wxTextCtrl* textBox = nullptr;

public:

	Window();

	void OnButtonClick(wxCommandEvent& event);

	wxDECLARE_EVENT_TABLE();
};

