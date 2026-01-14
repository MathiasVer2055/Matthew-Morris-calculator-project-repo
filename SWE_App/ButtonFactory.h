#pragma once
#include "wx/wx.h"

class ButtonFactory
{
	public:
		

		//Create Button
		static wxButton* CreateButton(wxWindow* parent, int id, const wxString& label, const wxPoint& pos, const wxSize& size);

		//Mod Button
		static wxButton* CreateModButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Clear Button
		static wxButton* CreateClearButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Backspace Button
		static wxButton* CreateBackspaceButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Division Button
		static wxButton* CreateDivisionButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 7
		static wxButton* CreateSevenButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 8
		static wxButton* CreateEightButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 9
		static wxButton* CreateNineButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Multiplication Button
		static wxButton* CreateMultButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 6
		static wxButton* CreateSixButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 5
		static wxButton* CreateFiveButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 4
		static wxButton* CreateFourButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Subtraction Button
		static wxButton* CreateSubtractionButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 3
		static wxButton* CreateThreeButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 2
		static wxButton* CreateTwoButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 1
		static wxButton* CreateOneButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Addition Button
		static wxButton* CreateAdditionButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Sign Button
		static wxButton* CreateSignButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Button 0
		static wxButton* CreateZeroButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Decimal Button
		static wxButton* CreateDecimalButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Enter Button
		static wxButton* CreateEnterButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Sin Button
		static wxButton* CreateSinButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Cos Button
		static wxButton* CreateCosButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

		//Tan Button
		static wxButton* CreateTanButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size);

};

