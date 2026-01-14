#include "ButtonFactory.h"
#include "Window.h"

wxButton* ButtonFactory::CreateButton(wxWindow* parent, int id, const wxString& label, const wxPoint& pos, const wxSize& size)
{
    return new wxButton(parent, id, label, pos, size);
}

wxButton* ButtonFactory::CreateModButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "%", pos, size);
}

wxButton* ButtonFactory::CreateClearButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "C", pos, size);
}

wxButton* ButtonFactory::CreateBackspaceButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "<--", pos, size);
}

wxButton* ButtonFactory::CreateDivisionButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "/", pos, size);
}

wxButton* ButtonFactory::CreateSevenButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "7", pos, size);
}

wxButton* ButtonFactory::CreateEightButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "8", pos, size);
}

wxButton* ButtonFactory::CreateNineButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "9", pos, size);
}

wxButton* ButtonFactory::CreateMultButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "X", pos, size);
}

wxButton* ButtonFactory::CreateSixButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "6", pos, size);
}

wxButton* ButtonFactory::CreateFiveButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "5", pos, size);
}

wxButton* ButtonFactory::CreateFourButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "4", pos, size);
}

wxButton* ButtonFactory::CreateSubtractionButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "-", pos, size);
}

wxButton* ButtonFactory::CreateThreeButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "3", pos, size);
}

wxButton* ButtonFactory::CreateTwoButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "2", pos, size);
}

wxButton* ButtonFactory::CreateOneButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "1", pos, size);
}

wxButton* ButtonFactory::CreateAdditionButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "+", pos, size);
}

wxButton* ButtonFactory::CreateSignButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "(-)", pos, size);
}

wxButton* ButtonFactory::CreateZeroButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "0", pos, size);
}

wxButton* ButtonFactory::CreateDecimalButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, ".", pos, size);
}

wxButton* ButtonFactory::CreateEnterButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "=", pos, size);

}

wxButton* ButtonFactory::CreateSinButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "SIN", pos, size);
}

wxButton* ButtonFactory::CreateCosButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "COS", pos, size);
}

wxButton* ButtonFactory::CreateTanButton(wxWindow* parent, int id, const wxPoint& pos, const wxSize& size)
{
    return CreateButton(parent, id, "TAN", pos, size);
}