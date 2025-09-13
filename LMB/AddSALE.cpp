#include "AddSALE.h"
using namespace System;
using namespace System::Windows::Forms;
[STAThread]
void main5(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Application::Run(gcnew LMB::AddSALE);
}
