#pragma once

namespace LMB {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for addstu
	/// </summary>
	public ref class addstu : public System::Windows::Forms::Form
	{
	public:
		addstu(void)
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
		~addstu()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ panel1;
	protected:
	private: System::Windows::Forms::Button^ button1;
	public: System::Windows::Forms::Button^ BU_ADD;
	private:
	public: System::Windows::Forms::Label^ label36;
	public: System::Windows::Forms::Label^ label1;
	public: System::Windows::Forms::Label^ label2;
	public: System::Windows::Forms::Label^ label3;
	public: System::Windows::Forms::Label^ label4;
	public: System::Windows::Forms::Label^ label5;
	public: System::Windows::Forms::Label^ label6;
	public: System::Windows::Forms::Label^ label7;
	public: System::Windows::Forms::Label^ label8;
	public: System::Windows::Forms::TextBox^ TB_STU_N;
	public: System::Windows::Forms::TextBox^ TB_AGE;
	public: System::Windows::Forms::TextBox^ TB_FROM;
	public: System::Windows::Forms::TextBox^ TB_N_U;
	public: System::Windows::Forms::TextBox^ TB_N_SU;
	public: System::Windows::Forms::TextBox^ TB_NU;
	public: System::Windows::Forms::TextBox^ TB_NPHO;
	public: System::Windows::Forms::TextBox^ TB_NBOOK;
	public: System::Windows::Forms::TextBox^ TB_TIME;
	public: System::Windows::Forms::Label^ label9;























	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(addstu::typeid));
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->BU_ADD = (gcnew System::Windows::Forms::Button());
			this->label36 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->TB_STU_N = (gcnew System::Windows::Forms::TextBox());
			this->TB_AGE = (gcnew System::Windows::Forms::TextBox());
			this->TB_FROM = (gcnew System::Windows::Forms::TextBox());
			this->TB_N_U = (gcnew System::Windows::Forms::TextBox());
			this->TB_N_SU = (gcnew System::Windows::Forms::TextBox());
			this->TB_NU = (gcnew System::Windows::Forms::TextBox());
			this->TB_NPHO = (gcnew System::Windows::Forms::TextBox());
			this->TB_NBOOK = (gcnew System::Windows::Forms::TextBox());
			this->TB_TIME = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::White;
			this->panel1->Controls->Add(this->label9);
			this->panel1->Controls->Add(this->button1);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(629, 67);
			this->panel1->TabIndex = 0;
			// 
			// button1
			// 
			this->button1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->button1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button1.BackgroundImage")));
			this->button1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
			this->button1->FlatAppearance->BorderSize = 0;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Location = System::Drawing::Point(565, 2);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(57, 62);
			this->button1->TabIndex = 1;
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &addstu::button1_Click);
			// 
			// BU_ADD
			// 
			this->BU_ADD->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->BU_ADD->BackColor = System::Drawing::Color::LightBlue;
			this->BU_ADD->FlatAppearance->BorderSize = 0;
			this->BU_ADD->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->BU_ADD->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->BU_ADD->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->BU_ADD->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"BU_ADD.Image")));
			this->BU_ADD->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->BU_ADD->Location = System::Drawing::Point(221, 581);
			this->BU_ADD->Name = L"BU_ADD";
			this->BU_ADD->Size = System::Drawing::Size(186, 72);
			this->BU_ADD->TabIndex = 4;
			this->BU_ADD->Text = L"أضافة";
			this->BU_ADD->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->BU_ADD->UseVisualStyleBackColor = false;
			// 
			// label36
			// 
			this->label36->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label36->AutoSize = true;
			this->label36->BackColor = System::Drawing::Color::MintCream;
			this->label36->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label36->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label36->ForeColor = System::Drawing::Color::Black;
			this->label36->Location = System::Drawing::Point(457, 81);
			this->label36->Name = L"label36";
			this->label36->Padding = System::Windows::Forms::Padding(5);
			this->label36->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label36->Size = System::Drawing::Size(162, 50);
			this->label36->TabIndex = 9;
			this->label36->Text = L"اسم الطالب:";
			this->label36->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label1
			// 
			this->label1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::MintCream;
			this->label1->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label1->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::Black;
			this->label1->Location = System::Drawing::Point(457, 132);
			this->label1->Name = L"label1";
			this->label1->Padding = System::Windows::Forms::Padding(5);
			this->label1->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label1->Size = System::Drawing::Size(97, 50);
			this->label1->TabIndex = 10;
			this->label1->Text = L"العمر:";
			this->label1->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label2
			// 
			this->label2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::MintCream;
			this->label2->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label2->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::Black;
			this->label2->Location = System::Drawing::Point(457, 183);
			this->label2->Name = L"label2";
			this->label2->Padding = System::Windows::Forms::Padding(5);
			this->label2->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label2->Size = System::Drawing::Size(105, 50);
			this->label2->TabIndex = 11;
			this->label2->Text = L"السكن:";
			this->label2->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label3
			// 
			this->label3->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::MintCream;
			this->label3->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label3->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::Black;
			this->label3->Location = System::Drawing::Point(457, 234);
			this->label3->Name = L"label3";
			this->label3->Padding = System::Windows::Forms::Padding(5);
			this->label3->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label3->Size = System::Drawing::Size(179, 50);
			this->label3->TabIndex = 12;
			this->label3->Text = L"الرقم الوطني:";
			this->label3->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label4
			// 
			this->label4->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::MintCream;
			this->label4->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label4->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::Black;
			this->label4->Location = System::Drawing::Point(457, 285);
			this->label4->Name = L"label4";
			this->label4->Padding = System::Windows::Forms::Padding(5);
			this->label4->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label4->Size = System::Drawing::Size(189, 50);
			this->label4->TabIndex = 13;
			this->label4->Text = L"الرقم الجامعي:";
			this->label4->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label5
			// 
			this->label5->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::MintCream;
			this->label5->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label5->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::Black;
			this->label5->Location = System::Drawing::Point(457, 336);
			this->label5->Name = L"label5";
			this->label5->Padding = System::Windows::Forms::Padding(5);
			this->label5->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label5->Size = System::Drawing::Size(120, 50);
			this->label5->TabIndex = 14;
			this->label5->Text = L"الجامعة:";
			this->label5->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label6
			// 
			this->label6->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::MintCream;
			this->label6->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label6->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::Black;
			this->label6->Location = System::Drawing::Point(457, 387);
			this->label6->Name = L"label6";
			this->label6->Padding = System::Windows::Forms::Padding(5);
			this->label6->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label6->Size = System::Drawing::Size(157, 50);
			this->label6->TabIndex = 15;
			this->label6->Text = L"رقم الهاتف:";
			this->label6->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label7
			// 
			this->label7->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::MintCream;
			this->label7->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label7->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::Color::Black;
			this->label7->Location = System::Drawing::Point(457, 438);
			this->label7->Name = L"label7";
			this->label7->Padding = System::Windows::Forms::Padding(5);
			this->label7->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label7->Size = System::Drawing::Size(157, 50);
			this->label7->TabIndex = 16;
			this->label7->Text = L"اسم الكتاب:";
			this->label7->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label8
			// 
			this->label8->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label8->AutoSize = true;
			this->label8->BackColor = System::Drawing::Color::MintCream;
			this->label8->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label8->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->ForeColor = System::Drawing::Color::Black;
			this->label8->Location = System::Drawing::Point(452, 489);
			this->label8->Name = L"label8";
			this->label8->Padding = System::Windows::Forms::Padding(5);
			this->label8->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label8->Size = System::Drawing::Size(187, 50);
			this->label8->TabIndex = 17;
			this->label8->Text = L"مدة الأستعارة:";
			this->label8->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// TB_STU_N
			// 
			this->TB_STU_N->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->TB_STU_N->Location = System::Drawing::Point(12, 81);
			this->TB_STU_N->Name = L"TB_STU_N";
			this->TB_STU_N->Size = System::Drawing::Size(448, 45);
			this->TB_STU_N->TabIndex = 18;
			// 
			// TB_AGE
			// 
			this->TB_AGE->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->TB_AGE->Location = System::Drawing::Point(12, 132);
			this->TB_AGE->Name = L"TB_AGE";
			this->TB_AGE->Size = System::Drawing::Size(448, 45);
			this->TB_AGE->TabIndex = 19;
			// 
			// TB_FROM
			// 
			this->TB_FROM->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->TB_FROM->Location = System::Drawing::Point(12, 183);
			this->TB_FROM->Name = L"TB_FROM";
			this->TB_FROM->Size = System::Drawing::Size(448, 45);
			this->TB_FROM->TabIndex = 20;
			// 
			// TB_N_U
			// 
			this->TB_N_U->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->TB_N_U->Location = System::Drawing::Point(12, 234);
			this->TB_N_U->Name = L"TB_N_U";
			this->TB_N_U->Size = System::Drawing::Size(448, 45);
			this->TB_N_U->TabIndex = 21;
			// 
			// TB_N_SU
			// 
			this->TB_N_SU->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->TB_N_SU->Location = System::Drawing::Point(12, 285);
			this->TB_N_SU->Name = L"TB_N_SU";
			this->TB_N_SU->Size = System::Drawing::Size(448, 45);
			this->TB_N_SU->TabIndex = 22;
			// 
			// TB_NU
			// 
			this->TB_NU->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->TB_NU->Location = System::Drawing::Point(12, 336);
			this->TB_NU->Name = L"TB_NU";
			this->TB_NU->Size = System::Drawing::Size(448, 45);
			this->TB_NU->TabIndex = 23;
			// 
			// TB_NPHO
			// 
			this->TB_NPHO->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->TB_NPHO->Location = System::Drawing::Point(12, 387);
			this->TB_NPHO->Name = L"TB_NPHO";
			this->TB_NPHO->Size = System::Drawing::Size(448, 45);
			this->TB_NPHO->TabIndex = 24;
			// 
			// TB_NBOOK
			// 
			this->TB_NBOOK->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->TB_NBOOK->Location = System::Drawing::Point(12, 438);
			this->TB_NBOOK->Name = L"TB_NBOOK";
			this->TB_NBOOK->Size = System::Drawing::Size(448, 45);
			this->TB_NBOOK->TabIndex = 25;
			// 
			// TB_TIME
			// 
			this->TB_TIME->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->TB_TIME->Location = System::Drawing::Point(12, 489);
			this->TB_TIME->Name = L"TB_TIME";
			this->TB_TIME->Size = System::Drawing::Size(448, 45);
			this->TB_TIME->TabIndex = 26;
			// 
			// label9
			// 
			this->label9->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::MintCream;
			this->label9->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label9->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->ForeColor = System::Drawing::Color::Black;
			this->label9->Location = System::Drawing::Point(233, 8);
			this->label9->Name = L"label9";
			this->label9->Padding = System::Windows::Forms::Padding(5);
			this->label9->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label9->Size = System::Drawing::Size(162, 50);
			this->label9->TabIndex = 10;
			this->label9->Text = L"أضافة طالب";
			this->label9->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// addstu
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::LightCyan;
			this->ClientSize = System::Drawing::Size(629, 661);
			this->Controls->Add(this->TB_TIME);
			this->Controls->Add(this->TB_NBOOK);
			this->Controls->Add(this->TB_NPHO);
			this->Controls->Add(this->TB_NU);
			this->Controls->Add(this->TB_N_SU);
			this->Controls->Add(this->TB_N_U);
			this->Controls->Add(this->TB_FROM);
			this->Controls->Add(this->TB_AGE);
			this->Controls->Add(this->TB_STU_N);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->label36);
			this->Controls->Add(this->BU_ADD);
			this->Controls->Add(this->panel1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"addstu";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Add Student";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	
};
}
