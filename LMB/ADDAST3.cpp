#include "ADDAST3.h"
using namespace System;
using namespace System::Windows::Forms;
[STAThread]
void main3(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Application::Run(gcnew LMB::ADDAST3);
}
