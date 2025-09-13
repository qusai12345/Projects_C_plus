#include "AddBOOK.h"
using namespace System;
using namespace System::Windows::Forms;
[STAThread]
void main4(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Application::Run(gcnew LMB::AddBOOK);
}