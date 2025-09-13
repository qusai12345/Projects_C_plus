#pragma once

namespace GUI {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ Enter;
	protected:


	private: System::Windows::Forms::Label^ userName;
	private: System::Windows::Forms::TextBox^ textBoxUSNA;


	private: System::Windows::Forms::Label^ LAPass;
	private: System::Windows::Forms::TextBox^ textBoxPass;
	private: System::Windows::Forms::Label^ LAR;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::Button^ BUTTRT;
	private: System::Windows::Forms::Button^ BUTR2;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::RadioButton^ radioButton3;
	private: System::Windows::Forms::RadioButton^ radioButton2;
	private: System::Windows::Forms::RadioButton^ radioButton1;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::CheckBox^ checkBox3;
	private: System::Windows::Forms::CheckBox^ checkBox2;
	private: System::Windows::Forms::CheckBox^ checkBox1;
	private: System::Windows::Forms::CheckedListBox^ checkedListBox1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ fileToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ editToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ gitToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ projectToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ buildToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ debugToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ formatToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ testToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ analyzeToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ toolsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ windowToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ helpToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ exitToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem2;
	private: System::Windows::Forms::ToolStripMenuItem^ newToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ deleteToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ copyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ cutToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem3;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem4;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem5;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem6;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem7;
	private: System::Windows::Forms::ToolStripMenuItem^ wToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ eToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem2;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem3;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem4;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem5;
	private: System::Windows::Forms::ToolStripMenuItem^ ewToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem6;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem7;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem8;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem9;
	private: System::Windows::Forms::ToolStripMenuItem^ weToolStripMenuItem10;
	private: System::Windows::Forms::Timer^ timer1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ Google;
	private: System::Windows::Forms::WebBrowser^ webBrowser1;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;

	private: System::ComponentModel::IContainer^ components;












	protected:

	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->Enter = (gcnew System::Windows::Forms::Button());
			this->userName = (gcnew System::Windows::Forms::Label());
			this->textBoxUSNA = (gcnew System::Windows::Forms::TextBox());
			this->LAPass = (gcnew System::Windows::Forms::Label());
			this->textBoxPass = (gcnew System::Windows::Forms::TextBox());
			this->LAR = (gcnew System::Windows::Forms::Label());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->BUTTRT = (gcnew System::Windows::Forms::Button());
			this->BUTR2 = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->radioButton3 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->checkBox3 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox2 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox1 = (gcnew System::Windows::Forms::CheckBox());
			this->checkedListBox1 = (gcnew System::Windows::Forms::CheckedListBox());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem2 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->newToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->deleteToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->copyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->cutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->editToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem3 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem4 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem5 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem6 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem7 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->gitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->wToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->eToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->projectToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->buildToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem2 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem3 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem4 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->debugToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem5 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ewToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem6 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem7 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem8 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->formatToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->testToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->analyzeToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem9 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->weToolStripMenuItem10 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->windowToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->exitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->Google = (gcnew System::Windows::Forms::Button());
			this->webBrowser1 = (gcnew System::Windows::Forms::WebBrowser());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->menuStrip1->SuspendLayout();
			this->panel1->SuspendLayout();
			this->flowLayoutPanel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// Enter
			// 
			this->Enter->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->Enter->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->Enter->FlatAppearance->BorderSize = 8;
			this->Enter->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Enter->ForeColor = System::Drawing::Color::Black;
			this->Enter->Location = System::Drawing::Point(91, 152);
			this->Enter->Margin = System::Windows::Forms::Padding(2);
			this->Enter->Name = L"Enter";
			this->Enter->Size = System::Drawing::Size(132, 35);
			this->Enter->TabIndex = 0;
			this->Enter->Text = L"Enter";
			this->Enter->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			this->Enter->UseVisualStyleBackColor = false;
			this->Enter->Click += gcnew System::EventHandler(this, &MyForm::Enter_Click);
			// 
			// userName
			// 
			this->userName->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->userName->AutoSize = true;
			this->userName->BackColor = System::Drawing::SystemColors::ControlLight;
			this->userName->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->userName->FlatStyle = System::Windows::Forms::FlatStyle::System;
			this->userName->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->userName->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->userName->Location = System::Drawing::Point(102, 1);
			this->userName->MaximumSize = System::Drawing::Size(400, 200);
			this->userName->MinimumSize = System::Drawing::Size(40, 20);
			this->userName->Name = L"userName";
			this->userName->Size = System::Drawing::Size(121, 27);
			this->userName->TabIndex = 4;
			this->userName->Text = L"User Name";
			this->userName->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			this->userName->UseWaitCursor = true;
			this->userName->Click += gcnew System::EventHandler(this, &MyForm::Enter_Click);
			// 
			// textBoxUSNA
			// 
			this->textBoxUSNA->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->textBoxUSNA->Location = System::Drawing::Point(22, 42);
			this->textBoxUSNA->Name = L"textBoxUSNA";
			this->textBoxUSNA->Size = System::Drawing::Size(300, 22);
			this->textBoxUSNA->TabIndex = 5;
			this->textBoxUSNA->Click += gcnew System::EventHandler(this, &MyForm::textBoxUSNA_TextChanged);
			this->textBoxUSNA->TextChanged += gcnew System::EventHandler(this, &MyForm::textBoxUSNA_TextChanged);
			// 
			// LAPass
			// 
			this->LAPass->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->LAPass->AutoSize = true;
			this->LAPass->BackColor = System::Drawing::SystemColors::ControlLight;
			this->LAPass->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->LAPass->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->LAPass->Location = System::Drawing::Point(102, 80);
			this->LAPass->Name = L"LAPass";
			this->LAPass->Size = System::Drawing::Size(108, 27);
			this->LAPass->TabIndex = 6;
			this->LAPass->Text = L"Password";
			this->LAPass->Click += gcnew System::EventHandler(this, &MyForm::textBoxPass_TextChanged);
			// 
			// textBoxPass
			// 
			this->textBoxPass->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->textBoxPass->Location = System::Drawing::Point(22, 110);
			this->textBoxPass->Name = L"textBoxPass";
			this->textBoxPass->Size = System::Drawing::Size(300, 22);
			this->textBoxPass->TabIndex = 7;
			this->textBoxPass->UseSystemPasswordChar = true;
			this->textBoxPass->UseWaitCursor = true;
			this->textBoxPass->Click += gcnew System::EventHandler(this, &MyForm::textBoxPass_TextChanged);
			this->textBoxPass->TextChanged += gcnew System::EventHandler(this, &MyForm::textBoxPass_TextChanged);
			// 
			// LAR
			// 
			this->LAR->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->LAR->AutoSize = true;
			this->LAR->BackColor = System::Drawing::SystemColors::ControlLight;
			this->LAR->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->LAR->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 18, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->LAR->Location = System::Drawing::Point(22, 243);
			this->LAR->Name = L"LAR";
			this->LAR->Size = System::Drawing::Size(2, 38);
			this->LAR->TabIndex = 8;
			this->LAR->Click += gcnew System::EventHandler(this, &MyForm::LAR_Click);
			// 
			// richTextBox1
			// 
			this->richTextBox1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->richTextBox1->Location = System::Drawing::Point(334, 14);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(90, 74);
			this->richTextBox1->TabIndex = 9;
			this->richTextBox1->Text = L"";
			this->richTextBox1->TextChanged += gcnew System::EventHandler(this, &MyForm::richTextBox1_TextChanged);
			// 
			// BUTTRT
			// 
			this->BUTTRT->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->BUTTRT->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BUTTRT->Location = System::Drawing::Point(430, 34);
			this->BUTTRT->Name = L"BUTTRT";
			this->BUTTRT->Size = System::Drawing::Size(43, 35);
			this->BUTTRT->TabIndex = 10;
			this->BUTTRT->Text = L"+";
			this->BUTTRT->UseVisualStyleBackColor = true;
			this->BUTTRT->Click += gcnew System::EventHandler(this, &MyForm::BUTTRT_Click);
			// 
			// BUTR2
			// 
			this->BUTR2->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->BUTR2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BUTR2->Location = System::Drawing::Point(887, 141);
			this->BUTR2->Name = L"BUTR2";
			this->BUTR2->Size = System::Drawing::Size(34, 33);
			this->BUTR2->TabIndex = 11;
			this->BUTR2->Text = L"-";
			this->BUTR2->UseVisualStyleBackColor = true;
			this->BUTR2->Click += gcnew System::EventHandler(this, &MyForm::BUTR2_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->pictureBox1->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(3, 3);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(93, 97);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 12;
			this->pictureBox1->TabStop = false;
			// 
			// groupBox1
			// 
			this->groupBox1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->groupBox1->Controls->Add(this->radioButton3);
			this->groupBox1->Controls->Add(this->radioButton2);
			this->groupBox1->Controls->Add(this->radioButton1);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox1->Location = System::Drawing::Point(936, 72);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->groupBox1->Size = System::Drawing::Size(272, 95);
			this->groupBox1->TabIndex = 13;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"اختار اللغة";
			// 
			// radioButton3
			// 
			this->radioButton3->AutoSize = true;
			this->radioButton3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->radioButton3->Location = System::Drawing::Point(175, 44);
			this->radioButton3->Name = L"radioButton3";
			this->radioButton3->Size = System::Drawing::Size(91, 20);
			this->radioButton3->TabIndex = 2;
			this->radioButton3->TabStop = true;
			this->radioButton3->Text = L"PYTHON";
			this->radioButton3->UseVisualStyleBackColor = true;
			this->radioButton3->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton3_CheckedChanged);
			this->radioButton3->Click += gcnew System::EventHandler(this, &MyForm::radioButton3_CheckedChanged);
			// 
			// radioButton2
			// 
			this->radioButton2->AutoSize = true;
			this->radioButton2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->radioButton2->Location = System::Drawing::Point(103, 44);
			this->radioButton2->Name = L"radioButton2";
			this->radioButton2->Size = System::Drawing::Size(54, 20);
			this->radioButton2->TabIndex = 1;
			this->radioButton2->TabStop = true;
			this->radioButton2->Text = L"C++";
			this->radioButton2->UseVisualStyleBackColor = true;
			this->radioButton2->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton2_CheckedChanged);
			// 
			// radioButton1
			// 
			this->radioButton1->AutoSize = true;
			this->radioButton1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->radioButton1->Location = System::Drawing::Point(17, 44);
			this->radioButton1->Name = L"radioButton1";
			this->radioButton1->Size = System::Drawing::Size(66, 20);
			this->radioButton1->TabIndex = 0;
			this->radioButton1->TabStop = true;
			this->radioButton1->Text = L"JAVA";
			this->radioButton1->UseVisualStyleBackColor = true;
			this->radioButton1->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton1_CheckedChanged);
			// 
			// groupBox2
			// 
			this->groupBox2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->groupBox2->Controls->Add(this->checkBox3);
			this->groupBox2->Controls->Add(this->checkBox2);
			this->groupBox2->Controls->Add(this->checkBox1);
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox2->Location = System::Drawing::Point(936, 173);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->groupBox2->Size = System::Drawing::Size(278, 70);
			this->groupBox2->TabIndex = 14;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"اختار ";
			// 
			// checkBox3
			// 
			this->checkBox3->AutoSize = true;
			this->checkBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->checkBox3->Location = System::Drawing::Point(158, 37);
			this->checkBox3->Name = L"checkBox3";
			this->checkBox3->Size = System::Drawing::Size(94, 20);
			this->checkBox3->TabIndex = 2;
			this->checkBox3->Text = L"JS && SQL";
			this->checkBox3->UseVisualStyleBackColor = true;
			this->checkBox3->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBox3_CheckedChanged);
			// 
			// checkBox2
			// 
			this->checkBox2->AutoSize = true;
			this->checkBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->checkBox2->Location = System::Drawing::Point(82, 37);
			this->checkBox2->Name = L"checkBox2";
			this->checkBox2->Size = System::Drawing::Size(70, 20);
			this->checkBox2->TabIndex = 1;
			this->checkBox2->Text = L"HTML";
			this->checkBox2->UseVisualStyleBackColor = true;
			this->checkBox2->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBox2_CheckedChanged);
			// 
			// checkBox1
			// 
			this->checkBox1->AutoSize = true;
			this->checkBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->checkBox1->Location = System::Drawing::Point(17, 37);
			this->checkBox1->Name = L"checkBox1";
			this->checkBox1->Size = System::Drawing::Size(59, 20);
			this->checkBox1->TabIndex = 0;
			this->checkBox1->Text = L"CSS";
			this->checkBox1->UseVisualStyleBackColor = true;
			this->checkBox1->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBox1_CheckedChanged);
			// 
			// checkedListBox1
			// 
			this->checkedListBox1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->checkedListBox1->FormattingEnabled = true;
			this->checkedListBox1->Items->AddRange(gcnew cli::array< System::Object^  >(5) { L"1", L"2", L"3", L"4", L"5" });
			this->checkedListBox1->Location = System::Drawing::Point(215, 24);
			this->checkedListBox1->Name = L"checkedListBox1";
			this->checkedListBox1->Size = System::Drawing::Size(59, 55);
			this->checkedListBox1->TabIndex = 15;
			this->checkedListBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::checkedListBox1_SelectedIndexChanged);
			// 
			// listBox1
			// 
			this->listBox1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Items->AddRange(gcnew cli::array< System::Object^  >(8) { L"1", L"2", L"3", L"4", L"5", L"6", L"7", L"8" });
			this->listBox1->Location = System::Drawing::Point(280, 25);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(48, 52);
			this->listBox1->TabIndex = 16;
			// 
			// comboBox1
			// 
			this->comboBox1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"Qusai", L"Loai", L"Maher", L"Rana" });
			this->comboBox1->Location = System::Drawing::Point(935, 35);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(121, 24);
			this->comboBox1->TabIndex = 17;
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(14) {
				this->fileToolStripMenuItem,
					this->editToolStripMenuItem, this->viewToolStripMenuItem, this->gitToolStripMenuItem, this->projectToolStripMenuItem, this->buildToolStripMenuItem,
					this->debugToolStripMenuItem, this->formatToolStripMenuItem, this->testToolStripMenuItem, this->analyzeToolStripMenuItem, this->toolsToolStripMenuItem,
					this->windowToolStripMenuItem, this->helpToolStripMenuItem, this->exitToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1244, 28);
			this->menuStrip1->TabIndex = 18;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// fileToolStripMenuItem
			// 
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->toolStripMenuItem2,
					this->newToolStripMenuItem, this->deleteToolStripMenuItem, this->copyToolStripMenuItem
			});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(46, 24);
			this->fileToolStripMenuItem->Text = L"File";
			this->fileToolStripMenuItem->DropDownOpening += gcnew System::EventHandler(this, &MyForm::fileToolStripMenuItem_DropDownOpening);
			this->fileToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::fileToolStripMenuItem_Click);
			this->fileToolStripMenuItem->DoubleClick += gcnew System::EventHandler(this, &MyForm::fileToolStripMenuItem_DoubleClick);
			this->fileToolStripMenuItem->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::fileToolStripMenuItem_MouseDown);
			this->fileToolStripMenuItem->MouseLeave += gcnew System::EventHandler(this, &MyForm::fileToolStripMenuItem_MouseLeave);
			this->fileToolStripMenuItem->MouseHover += gcnew System::EventHandler(this, &MyForm::fileToolStripMenuItem_MouseHover);
			this->fileToolStripMenuItem->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::fileToolStripMenuItem_MouseMove);
			this->fileToolStripMenuItem->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::fileToolStripMenuItem_MouseUp);
			// 
			// toolStripMenuItem2
			// 
			this->toolStripMenuItem2->Name = L"toolStripMenuItem2";
			this->toolStripMenuItem2->Size = System::Drawing::Size(224, 26);
			this->toolStripMenuItem2->Text = L"Open";
			this->toolStripMenuItem2->Click += gcnew System::EventHandler(this, &MyForm::toolStripMenuItem2_Click);
			// 
			// newToolStripMenuItem
			// 
			this->newToolStripMenuItem->Name = L"newToolStripMenuItem";
			this->newToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->newToolStripMenuItem->Text = L"New";
			this->newToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::newToolStripMenuItem_Click);
			// 
			// deleteToolStripMenuItem
			// 
			this->deleteToolStripMenuItem->Name = L"deleteToolStripMenuItem";
			this->deleteToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->deleteToolStripMenuItem->Text = L"Delete";
			this->deleteToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::deleteToolStripMenuItem_Click);
			// 
			// copyToolStripMenuItem
			// 
			this->copyToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->cutToolStripMenuItem });
			this->copyToolStripMenuItem->Name = L"copyToolStripMenuItem";
			this->copyToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->copyToolStripMenuItem->Text = L"Copy";
			// 
			// cutToolStripMenuItem
			// 
			this->cutToolStripMenuItem->Name = L"cutToolStripMenuItem";
			this->cutToolStripMenuItem->Size = System::Drawing::Size(114, 26);
			this->cutToolStripMenuItem->Text = L"Cut";
			// 
			// editToolStripMenuItem
			// 
			this->editToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->toolStripMenuItem3,
					this->toolStripMenuItem4, this->toolStripMenuItem5
			});
			this->editToolStripMenuItem->Name = L"editToolStripMenuItem";
			this->editToolStripMenuItem->Size = System::Drawing::Size(49, 24);
			this->editToolStripMenuItem->Text = L"Edit";
			this->editToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::editToolStripMenuItem_Click);
			// 
			// toolStripMenuItem3
			// 
			this->toolStripMenuItem3->Name = L"toolStripMenuItem3";
			this->toolStripMenuItem3->Size = System::Drawing::Size(100, 26);
			this->toolStripMenuItem3->Text = L"1";
			// 
			// toolStripMenuItem4
			// 
			this->toolStripMenuItem4->Name = L"toolStripMenuItem4";
			this->toolStripMenuItem4->Size = System::Drawing::Size(100, 26);
			this->toolStripMenuItem4->Text = L"2";
			// 
			// toolStripMenuItem5
			// 
			this->toolStripMenuItem5->Name = L"toolStripMenuItem5";
			this->toolStripMenuItem5->Size = System::Drawing::Size(100, 26);
			this->toolStripMenuItem5->Text = L"3";
			// 
			// viewToolStripMenuItem
			// 
			this->viewToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->toolStripMenuItem6,
					this->toolStripMenuItem7
			});
			this->viewToolStripMenuItem->Name = L"viewToolStripMenuItem";
			this->viewToolStripMenuItem->Size = System::Drawing::Size(55, 24);
			this->viewToolStripMenuItem->Text = L"View";
			this->viewToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::viewToolStripMenuItem_Click);
			// 
			// toolStripMenuItem6
			// 
			this->toolStripMenuItem6->Name = L"toolStripMenuItem6";
			this->toolStripMenuItem6->Size = System::Drawing::Size(100, 26);
			this->toolStripMenuItem6->Text = L"2";
			// 
			// toolStripMenuItem7
			// 
			this->toolStripMenuItem7->Name = L"toolStripMenuItem7";
			this->toolStripMenuItem7->Size = System::Drawing::Size(100, 26);
			this->toolStripMenuItem7->Text = L"3";
			// 
			// gitToolStripMenuItem
			// 
			this->gitToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->wToolStripMenuItem,
					this->eToolStripMenuItem
			});
			this->gitToolStripMenuItem->Name = L"gitToolStripMenuItem";
			this->gitToolStripMenuItem->Size = System::Drawing::Size(42, 24);
			this->gitToolStripMenuItem->Text = L"Git";
			this->gitToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::gitToolStripMenuItem_Click);
			// 
			// wToolStripMenuItem
			// 
			this->wToolStripMenuItem->Name = L"wToolStripMenuItem";
			this->wToolStripMenuItem->Size = System::Drawing::Size(103, 26);
			this->wToolStripMenuItem->Text = L"w";
			// 
			// eToolStripMenuItem
			// 
			this->eToolStripMenuItem->Name = L"eToolStripMenuItem";
			this->eToolStripMenuItem->Size = System::Drawing::Size(103, 26);
			this->eToolStripMenuItem->Text = L"e";
			// 
			// projectToolStripMenuItem
			// 
			this->projectToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->weToolStripMenuItem });
			this->projectToolStripMenuItem->Name = L"projectToolStripMenuItem";
			this->projectToolStripMenuItem->Size = System::Drawing::Size(69, 24);
			this->projectToolStripMenuItem->Text = L"Project";
			this->projectToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::projectToolStripMenuItem_Click);
			// 
			// weToolStripMenuItem
			// 
			this->weToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->weToolStripMenuItem1 });
			this->weToolStripMenuItem->Name = L"weToolStripMenuItem";
			this->weToolStripMenuItem->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem->Text = L"we";
			// 
			// weToolStripMenuItem1
			// 
			this->weToolStripMenuItem1->Name = L"weToolStripMenuItem1";
			this->weToolStripMenuItem1->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem1->Text = L"we";
			// 
			// buildToolStripMenuItem
			// 
			this->buildToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->weToolStripMenuItem2,
					this->weToolStripMenuItem4
			});
			this->buildToolStripMenuItem->Name = L"buildToolStripMenuItem";
			this->buildToolStripMenuItem->Size = System::Drawing::Size(57, 24);
			this->buildToolStripMenuItem->Text = L"Build";
			this->buildToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::buildToolStripMenuItem_Click);
			// 
			// weToolStripMenuItem2
			// 
			this->weToolStripMenuItem2->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->weToolStripMenuItem3 });
			this->weToolStripMenuItem2->Name = L"weToolStripMenuItem2";
			this->weToolStripMenuItem2->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem2->Text = L"we";
			// 
			// weToolStripMenuItem3
			// 
			this->weToolStripMenuItem3->Name = L"weToolStripMenuItem3";
			this->weToolStripMenuItem3->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem3->Text = L"we";
			// 
			// weToolStripMenuItem4
			// 
			this->weToolStripMenuItem4->Name = L"weToolStripMenuItem4";
			this->weToolStripMenuItem4->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem4->Text = L"we";
			// 
			// debugToolStripMenuItem
			// 
			this->debugToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->weToolStripMenuItem5,
					this->ewToolStripMenuItem
			});
			this->debugToolStripMenuItem->Name = L"debugToolStripMenuItem";
			this->debugToolStripMenuItem->Size = System::Drawing::Size(68, 24);
			this->debugToolStripMenuItem->Text = L"Debug";
			this->debugToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::debugToolStripMenuItem_Click);
			// 
			// weToolStripMenuItem5
			// 
			this->weToolStripMenuItem5->Name = L"weToolStripMenuItem5";
			this->weToolStripMenuItem5->Size = System::Drawing::Size(224, 26);
			this->weToolStripMenuItem5->Text = L"we";
			// 
			// ewToolStripMenuItem
			// 
			this->ewToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->weToolStripMenuItem6 });
			this->ewToolStripMenuItem->Name = L"ewToolStripMenuItem";
			this->ewToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->ewToolStripMenuItem->Text = L"ew";
			// 
			// weToolStripMenuItem6
			// 
			this->weToolStripMenuItem6->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->weToolStripMenuItem7 });
			this->weToolStripMenuItem6->Name = L"weToolStripMenuItem6";
			this->weToolStripMenuItem6->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem6->Text = L"we";
			// 
			// weToolStripMenuItem7
			// 
			this->weToolStripMenuItem7->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->weToolStripMenuItem8 });
			this->weToolStripMenuItem7->Name = L"weToolStripMenuItem7";
			this->weToolStripMenuItem7->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem7->Text = L"we";
			// 
			// weToolStripMenuItem8
			// 
			this->weToolStripMenuItem8->Name = L"weToolStripMenuItem8";
			this->weToolStripMenuItem8->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem8->Text = L"we";
			// 
			// formatToolStripMenuItem
			// 
			this->formatToolStripMenuItem->Name = L"formatToolStripMenuItem";
			this->formatToolStripMenuItem->Size = System::Drawing::Size(70, 24);
			this->formatToolStripMenuItem->Text = L"Format";
			this->formatToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::formatToolStripMenuItem_Click);
			// 
			// testToolStripMenuItem
			// 
			this->testToolStripMenuItem->Name = L"testToolStripMenuItem";
			this->testToolStripMenuItem->Size = System::Drawing::Size(49, 24);
			this->testToolStripMenuItem->Text = L"Test";
			this->testToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::testToolStripMenuItem_Click);
			// 
			// analyzeToolStripMenuItem
			// 
			this->analyzeToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->weToolStripMenuItem9,
					this->weToolStripMenuItem10
			});
			this->analyzeToolStripMenuItem->Name = L"analyzeToolStripMenuItem";
			this->analyzeToolStripMenuItem->Size = System::Drawing::Size(75, 24);
			this->analyzeToolStripMenuItem->Text = L"Analyze";
			this->analyzeToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::analyzeToolStripMenuItem_Click);
			// 
			// weToolStripMenuItem9
			// 
			this->weToolStripMenuItem9->Name = L"weToolStripMenuItem9";
			this->weToolStripMenuItem9->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem9->Text = L"we";
			// 
			// weToolStripMenuItem10
			// 
			this->weToolStripMenuItem10->Name = L"weToolStripMenuItem10";
			this->weToolStripMenuItem10->Size = System::Drawing::Size(111, 26);
			this->weToolStripMenuItem10->Text = L"we";
			// 
			// toolsToolStripMenuItem
			// 
			this->toolsToolStripMenuItem->Name = L"toolsToolStripMenuItem";
			this->toolsToolStripMenuItem->Size = System::Drawing::Size(58, 24);
			this->toolsToolStripMenuItem->Text = L"Tools";
			// 
			// windowToolStripMenuItem
			// 
			this->windowToolStripMenuItem->Name = L"windowToolStripMenuItem";
			this->windowToolStripMenuItem->Size = System::Drawing::Size(78, 24);
			this->windowToolStripMenuItem->Text = L"Window";
			this->windowToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::windowToolStripMenuItem_Click);
			// 
			// helpToolStripMenuItem
			// 
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(55, 24);
			this->helpToolStripMenuItem->Text = L"Help";
			// 
			// exitToolStripMenuItem
			// 
			this->exitToolStripMenuItem->Name = L"exitToolStripMenuItem";
			this->exitToolStripMenuItem->Size = System::Drawing::Size(47, 24);
			this->exitToolStripMenuItem->Text = L"Exit";
			// 
			// timer1
			// 
			this->timer1->Enabled = true;
			this->timer1->Interval = 5000;
			this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
			// 
			// label1
			// 
			this->label1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label1->AutoSize = true;
			this->label1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(344, 34);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(100, 34);
			this->label1->TabIndex = 19;
			this->label1->Text = L"label1";
			// 
			// button1
			// 
			this->button1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button1->Location = System::Drawing::Point(773, 144);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(108, 23);
			this->button1->TabIndex = 20;
			this->button1->Text = L"button1";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// Google
			// 
			this->Google->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->Google->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Google->Location = System::Drawing::Point(102, 32);
			this->Google->Name = L"Google";
			this->Google->Size = System::Drawing::Size(107, 38);
			this->Google->TabIndex = 21;
			this->Google->Text = L"Google";
			this->Google->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->Google->UseVisualStyleBackColor = true;
			this->Google->Click += gcnew System::EventHandler(this, &MyForm::Google_Click);
			// 
			// webBrowser1
			// 
			this->webBrowser1->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->webBrowser1->Location = System::Drawing::Point(0, 428);
			this->webBrowser1->MinimumSize = System::Drawing::Size(20, 20);
			this->webBrowser1->Name = L"webBrowser1";
			this->webBrowser1->Size = System::Drawing::Size(1244, 222);
			this->webBrowser1->TabIndex = 22;
			this->webBrowser1->DocumentCompleted += gcnew System::Windows::Forms::WebBrowserDocumentCompletedEventHandler(this, &MyForm::webBrowser1_DocumentCompleted);
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::SystemColors::Highlight;
			this->panel1->Controls->Add(this->userName);
			this->panel1->Controls->Add(this->Enter);
			this->panel1->Controls->Add(this->textBoxUSNA);
			this->panel1->Controls->Add(this->LAPass);
			this->panel1->Controls->Add(this->textBoxPass);
			this->panel1->Location = System::Drawing::Point(0, 34);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(338, 187);
			this->panel1->TabIndex = 23;
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Controls->Add(this->pictureBox1);
			this->flowLayoutPanel1->Controls->Add(this->Google);
			this->flowLayoutPanel1->Controls->Add(this->checkedListBox1);
			this->flowLayoutPanel1->Controls->Add(this->listBox1);
			this->flowLayoutPanel1->Controls->Add(this->richTextBox1);
			this->flowLayoutPanel1->Controls->Add(this->BUTTRT);
			this->flowLayoutPanel1->Location = System::Drawing::Point(448, 35);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(482, 100);
			this->flowLayoutPanel1->TabIndex = 24;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::InactiveCaption;
			this->ClientSize = System::Drawing::Size(1244, 650);
			this->Controls->Add(this->flowLayoutPanel1);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->webBrowser1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->LAR);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->BUTR2);
			this->Controls->Add(this->menuStrip1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::Fixed3D;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"GUI";
			this->Load += gcnew System::EventHandler(this, &MyForm::Enter_Click);
			this->Click += gcnew System::EventHandler(this, &MyForm::Enter_Click);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->flowLayoutPanel1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
		
	}
	private: System::Void Enter_Click(System::Object^ sender, System::EventArgs^ e) {

		if (textBoxUSNA->Text == "Qusai" && textBoxPass->Text == "Qusai2002")
		{
			LAR->Text = "Open";

		}
		else
		{
			LAR->Text = "False Password or Username";
		}


	}
	private: System::Void userName_Click(System::Object^ sender, System::EventArgs^ e) {
		
	}
    private: System::Void LAPass_Click(System::Object^ sender, System::EventArgs^ e) {

    }
    private: System::Void textBoxPass_TextChanged(System::Object^ sender, System::EventArgs^ e) {	
		
    }
    private: System::Void textBoxUSNA_TextChanged(System::Object^ sender, System::EventArgs^ e) {

		}
	private: System::Void LAR_Click(System::Object^ sender, System::EventArgs^ e) {

	}
    private: System::Void richTextBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
    }
	private: System::Void BUTTRT_Click(System::Object^ sender, System::EventArgs^ e) {
		richTextBox1->ZoomFactor = richTextBox1->ZoomFactor + 1;
	}
    private: System::Void BUTR2_Click(System::Object^ sender, System::EventArgs^ e) {
	           richTextBox1->ZoomFactor = richTextBox1->ZoomFactor - 1;
    }
    private: System::Void radioButton3_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		richTextBox1->Text = richTextBox1->Text + "  " + "PYTHON";
    }


	private: System::Void radioButton2_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		richTextBox1->Text = richTextBox1->Text + "  " + " C++ ";
	}
	private: System::Void radioButton1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		richTextBox1->Text = richTextBox1->Text + "  " + " JAVA ";
	}

	private: System::Void checkBox1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if (checkBox1->Checked == true) {

			richTextBox1->Text = " CSS ";

		}
		if(checkBox1->Checked == true && checkBox2->Checked == true)
		{
			richTextBox1->Text = " CSS and HTML ";
		}
		 if (checkBox1->Checked == true && checkBox2->Checked == true && checkBox3->Checked == true)
		{
			richTextBox1->Text = " CSS and HTML and JS & SQL ";
		}

		
	}
	private: System::Void checkBox2_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if (checkBox2->Checked == true) {

			richTextBox1->Text = " HTML ";

		}
		 if (checkBox1->Checked == true && checkBox2->Checked == true)
		{
			richTextBox1->Text = " CSS and HTML ";
		}
		 if (checkBox1->Checked == true && checkBox2->Checked == true && checkBox3->Checked == true)
		{
			richTextBox1->Text = " CSS and HTML and JS & SQL ";
		}
	
	}
	private: System::Void checkBox3_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if (checkBox3->Checked == true) {

			richTextBox1->Text = " JS & SQL ";

		}
	    if (checkBox1->Checked == true && checkBox2->Checked == true)
		{
			richTextBox1->Text = " CSS and HTML ";
		}
		 if (checkBox1->Checked == true && checkBox2->Checked == true && checkBox3->Checked == true)
		{
			richTextBox1->Text = " CSS and HTML and JS & SQL ";
		}
	}

	private: System::Void checkedListBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
			richTextBox1->Text = richTextBox1->Text + "  " + checkedListBox1->Text;
	}
	private: System::Void fileToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void toolStripMenuItem2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void newToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void deleteToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void editToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void viewToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void gitToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void projectToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void buildToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void debugToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void formatToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void testToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void analyzeToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void windowToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {

	
		label1->Text = "Time";
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Hello Qusai","Welcome",MessageBoxButtons::OKCancel,MessageBoxIcon::Information);
		
	}




private: System::Void Google_Click(System::Object^ sender, System::EventArgs^ e) {
	webBrowser1->Navigate("https://www.google.com/");
}
private: System::Void webBrowser1_DocumentCompleted(System::Object^ sender, System::Windows::Forms::WebBrowserDocumentCompletedEventArgs^ e) {
}
private: System::Void fileToolStripMenuItem_MouseUp(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
}
private: System::Void fileToolStripMenuItem_MouseMove(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
}
private: System::Void fileToolStripMenuItem_MouseLeave(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void fileToolStripMenuItem_MouseHover(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void fileToolStripMenuItem_MouseDown(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
}


private: System::Void fileToolStripMenuItem_DropDownOpening(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void fileToolStripMenuItem_DoubleClick(System::Object^ sender, System::EventArgs^ e) {
}

};
 
}
