#pragma 

#include <iostream>
#include "wx/wx.h"

class Window;

class App : public wxApp
{

	Window* window = nullptr;

	public :

		virtual bool OnInit();

};

