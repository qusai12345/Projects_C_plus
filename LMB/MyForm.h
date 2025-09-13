#pragma once
#include "addstu.h"
#include "AddSAN.h"
#include "ADDAST3.h"
#include "AddBOOK.h"
#include "AddSALE.h"

namespace LMB {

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
	private: System::Windows::Forms::Panel^ pn_title_bar;
	protected:
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Panel^ pn_st_bar;
	private: System::Windows::Forms::Panel^ pn_nav_bar;
	private: System::Windows::Forms::Panel^ pn_con;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Button^ bu_stu;

	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Button^ bu_home;
	private: System::Windows::Forms::Button^ bu_books;
	private: System::Windows::Forms::Button^ bu_cat;
	private: System::Windows::Forms::Button^ bu_sall;
	private: System::Windows::Forms::Button^ bu_borrow;





	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ button12;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Panel^ pn_cat;
	private: System::Windows::Forms::Panel^ pn_books;
	private: System::Windows::Forms::Panel^ pn_stu;
	private: System::Windows::Forms::Panel^ pn_home;
	private: System::Windows::Forms::Panel^ pn_borrow;
	private: System::Windows::Forms::Panel^ pn_sell;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel2;
	private: System::Windows::Forms::Panel^ panel3;

	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Label^ label28;
	private: System::Windows::Forms::Label^ label27;
	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Label^ label18;
	private: System::Windows::Forms::Label^ label19;
	private: System::Windows::Forms::Label^ label20;
	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::Panel^ panel5;
	private: System::Windows::Forms::Label^ label21;
	private: System::Windows::Forms::Label^ label22;
	private: System::Windows::Forms::Label^ label23;
	private: System::Windows::Forms::Label^ label24;
	private: System::Windows::Forms::PictureBox^ pictureBox4;
	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Label^ label25;
	private: System::Windows::Forms::Label^ label26;
	private: System::Windows::Forms::Label^ label29;
	private: System::Windows::Forms::Label^ label30;
	private: System::Windows::Forms::PictureBox^ pictureBox5;
	private: System::Windows::Forms::Panel^ panel7;
	private: System::Windows::Forms::Label^ label31;
	private: System::Windows::Forms::Label^ label32;
	private: System::Windows::Forms::Label^ label33;
	private: System::Windows::Forms::Label^ label34;
	private: System::Windows::Forms::PictureBox^ pictureBox6;
private: System::Windows::Forms::Panel^ panel13;
private: System::Windows::Forms::Button^ button11;
private: System::Windows::Forms::Button^ button14;
private: System::Windows::Forms::Button^ button15;
private: System::Windows::Forms::Button^ button16;
private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel3;
public: System::Windows::Forms::Panel^ panel8;
public: System::Windows::Forms::Label^ label36;
private:



private: System::Windows::Forms::Label^ label37;
private: System::Windows::Forms::Label^ label38;
private: System::Windows::Forms::PictureBox^ pictureBox7;
public: System::Windows::Forms::Label^ label39;
private:
public: System::Windows::Forms::Label^ label35;
public: System::Windows::Forms::Label^ label45;
public: System::Windows::Forms::Label^ label44;
public: System::Windows::Forms::Label^ label43;
public: System::Windows::Forms::Label^ label42;
public: System::Windows::Forms::Label^ label41;
public: System::Windows::Forms::Label^ label40;
private: System::Windows::Forms::Panel^ panel9;
public:
private: System::Windows::Forms::Button^ button13;
private: System::Windows::Forms::Button^ button17;
private: System::Windows::Forms::Button^ button18;
private: System::Windows::Forms::Button^ button19;
private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel4;
public: System::Windows::Forms::Panel^ panel10;
private:







public: System::Windows::Forms::Label^ label53;
public: System::Windows::Forms::Label^ label54;
private: System::Windows::Forms::Label^ label55;
public:
private: System::Windows::Forms::Label^ label56;
private: System::Windows::Forms::PictureBox^ pictureBox8;
public: System::Windows::Forms::Label^ label46;
public: System::Windows::Forms::Panel^ panel11;
public: System::Windows::Forms::Label^ label47;
public: System::Windows::Forms::Label^ label48;
public: System::Windows::Forms::Label^ label49;
private: System::Windows::Forms::Label^ label50;
public:
private: System::Windows::Forms::Label^ label51;
private: System::Windows::Forms::PictureBox^ pictureBox9;
public: System::Windows::Forms::Panel^ panel12;
private:
public: System::Windows::Forms::Label^ label52;
public: System::Windows::Forms::Label^ label57;
public: System::Windows::Forms::Label^ label58;
private: System::Windows::Forms::Label^ label59;
public:
private: System::Windows::Forms::Label^ label60;
private: System::Windows::Forms::PictureBox^ pictureBox10;
public: System::Windows::Forms::Panel^ panel14;
private:
public: System::Windows::Forms::Label^ label61;
public: System::Windows::Forms::Label^ label62;
public: System::Windows::Forms::Label^ label63;
private: System::Windows::Forms::Label^ label64;
public:
private: System::Windows::Forms::Label^ label65;
private: System::Windows::Forms::PictureBox^ pictureBox11;
private: System::Windows::Forms::Panel^ panel15;
private: System::Windows::Forms::Button^ button20;
private: System::Windows::Forms::Button^ button21;
private: System::Windows::Forms::Button^ button22;
private: System::Windows::Forms::Button^ button23;
private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel5;
public: System::Windows::Forms::Panel^ panel16;
private:
public: System::Windows::Forms::Label^ label66;
public: System::Windows::Forms::Label^ label67;

private: System::Windows::Forms::Label^ label69;
public:
private: System::Windows::Forms::Label^ label70;
private: System::Windows::Forms::PictureBox^ pictureBox12;
public: System::Windows::Forms::Panel^ panel17;
private:
public: System::Windows::Forms::Label^ label71;
public: System::Windows::Forms::Label^ label72;

private: System::Windows::Forms::Label^ label74;
public:
private: System::Windows::Forms::Label^ label75;
private: System::Windows::Forms::PictureBox^ pictureBox13;
public: System::Windows::Forms::Panel^ panel18;
private:
public: System::Windows::Forms::Label^ label76;
public: System::Windows::Forms::Label^ label77;

private: System::Windows::Forms::Label^ label79;
public:
private: System::Windows::Forms::Label^ label80;
private: System::Windows::Forms::PictureBox^ pictureBox14;
public: System::Windows::Forms::Panel^ panel19;
private:
public: System::Windows::Forms::Label^ label81;
public: System::Windows::Forms::Label^ label82;

private: System::Windows::Forms::Label^ label84;
public:
private: System::Windows::Forms::Label^ label85;
private: System::Windows::Forms::PictureBox^ pictureBox15;
private: System::Windows::Forms::Panel^ panel20;
private: System::Windows::Forms::Button^ button24;
private: System::Windows::Forms::Button^ button25;
private: System::Windows::Forms::Button^ button26;
private: System::Windows::Forms::Button^ button27;
private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel6;
public: System::Windows::Forms::Panel^ panel21;
private:
public: System::Windows::Forms::Label^ label68;

private: System::Windows::Forms::Label^ label78;
public:
private: System::Windows::Forms::Label^ label83;
private: System::Windows::Forms::PictureBox^ pictureBox16;
public: System::Windows::Forms::Panel^ panel22;
private:
public: System::Windows::Forms::Label^ label86;
public: System::Windows::Forms::Label^ label87;
private: System::Windows::Forms::Label^ label88;
public:
private: System::Windows::Forms::Label^ label89;
private: System::Windows::Forms::PictureBox^ pictureBox17;
public: System::Windows::Forms::Panel^ panel23;
private:
public: System::Windows::Forms::Label^ label90;

private: System::Windows::Forms::Label^ label92;
public:
private: System::Windows::Forms::Label^ label93;
private: System::Windows::Forms::PictureBox^ pictureBox18;
public: System::Windows::Forms::Panel^ panel24;
private:
public: System::Windows::Forms::Label^ label94;

private: System::Windows::Forms::Label^ label96;
public:
private: System::Windows::Forms::Label^ label97;
private: System::Windows::Forms::PictureBox^ pictureBox19;
public: System::Windows::Forms::Label^ label98;
private:
public: System::Windows::Forms::Label^ label73;
public: System::Windows::Forms::Label^ label95;
private: System::Windows::Forms::Panel^ panel25;
public:
private: System::Windows::Forms::Button^ button28;
private: System::Windows::Forms::Button^ button29;
private: System::Windows::Forms::Button^ button30;
private: System::Windows::Forms::Button^ button31;
private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel7;
public: System::Windows::Forms::Panel^ panel26;
private:
public: System::Windows::Forms::Label^ label91;
public: System::Windows::Forms::Label^ label99;
private: System::Windows::Forms::Label^ label100;
public:
private: System::Windows::Forms::Label^ label101;
private: System::Windows::Forms::PictureBox^ pictureBox20;
public: System::Windows::Forms::Panel^ panel27;
private:
public: System::Windows::Forms::Label^ label102;
public: System::Windows::Forms::Label^ label103;
private: System::Windows::Forms::Label^ label104;
public:
private: System::Windows::Forms::Label^ label105;
private: System::Windows::Forms::PictureBox^ pictureBox21;
public: System::Windows::Forms::Panel^ panel28;
private:
public: System::Windows::Forms::Label^ label106;
public: System::Windows::Forms::Label^ label107;
private: System::Windows::Forms::Label^ label108;
public:
private: System::Windows::Forms::Label^ label109;
private: System::Windows::Forms::PictureBox^ pictureBox22;
public: System::Windows::Forms::Panel^ panel29;
private:
public: System::Windows::Forms::Label^ label110;
public: System::Windows::Forms::Label^ label111;
private: System::Windows::Forms::Label^ label112;
public:
private: System::Windows::Forms::Label^ label113;
private: System::Windows::Forms::PictureBox^ pictureBox23;

private:




public:



private:




public:


private:





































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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->pn_title_bar = (gcnew System::Windows::Forms::Panel());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->pn_st_bar = (gcnew System::Windows::Forms::Panel());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->pn_nav_bar = (gcnew System::Windows::Forms::Panel());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->bu_home = (gcnew System::Windows::Forms::Button());
			this->bu_stu = (gcnew System::Windows::Forms::Button());
			this->bu_books = (gcnew System::Windows::Forms::Button());
			this->bu_cat = (gcnew System::Windows::Forms::Button());
			this->bu_sall = (gcnew System::Windows::Forms::Button());
			this->bu_borrow = (gcnew System::Windows::Forms::Button());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->pn_con = (gcnew System::Windows::Forms::Panel());
			this->pn_borrow = (gcnew System::Windows::Forms::Panel());
			this->panel25 = (gcnew System::Windows::Forms::Panel());
			this->button28 = (gcnew System::Windows::Forms::Button());
			this->button29 = (gcnew System::Windows::Forms::Button());
			this->button30 = (gcnew System::Windows::Forms::Button());
			this->button31 = (gcnew System::Windows::Forms::Button());
			this->flowLayoutPanel7 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->panel26 = (gcnew System::Windows::Forms::Panel());
			this->label91 = (gcnew System::Windows::Forms::Label());
			this->label99 = (gcnew System::Windows::Forms::Label());
			this->label100 = (gcnew System::Windows::Forms::Label());
			this->label101 = (gcnew System::Windows::Forms::Label());
			this->pictureBox20 = (gcnew System::Windows::Forms::PictureBox());
			this->panel27 = (gcnew System::Windows::Forms::Panel());
			this->label102 = (gcnew System::Windows::Forms::Label());
			this->label103 = (gcnew System::Windows::Forms::Label());
			this->label104 = (gcnew System::Windows::Forms::Label());
			this->label105 = (gcnew System::Windows::Forms::Label());
			this->pictureBox21 = (gcnew System::Windows::Forms::PictureBox());
			this->panel28 = (gcnew System::Windows::Forms::Panel());
			this->label106 = (gcnew System::Windows::Forms::Label());
			this->label107 = (gcnew System::Windows::Forms::Label());
			this->label108 = (gcnew System::Windows::Forms::Label());
			this->label109 = (gcnew System::Windows::Forms::Label());
			this->pictureBox22 = (gcnew System::Windows::Forms::PictureBox());
			this->panel29 = (gcnew System::Windows::Forms::Panel());
			this->label110 = (gcnew System::Windows::Forms::Label());
			this->label111 = (gcnew System::Windows::Forms::Label());
			this->label112 = (gcnew System::Windows::Forms::Label());
			this->label113 = (gcnew System::Windows::Forms::Label());
			this->pictureBox23 = (gcnew System::Windows::Forms::PictureBox());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->pn_sell = (gcnew System::Windows::Forms::Panel());
			this->panel20 = (gcnew System::Windows::Forms::Panel());
			this->button24 = (gcnew System::Windows::Forms::Button());
			this->button25 = (gcnew System::Windows::Forms::Button());
			this->button26 = (gcnew System::Windows::Forms::Button());
			this->button27 = (gcnew System::Windows::Forms::Button());
			this->flowLayoutPanel6 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->panel21 = (gcnew System::Windows::Forms::Panel());
			this->label98 = (gcnew System::Windows::Forms::Label());
			this->label68 = (gcnew System::Windows::Forms::Label());
			this->label78 = (gcnew System::Windows::Forms::Label());
			this->label83 = (gcnew System::Windows::Forms::Label());
			this->pictureBox16 = (gcnew System::Windows::Forms::PictureBox());
			this->panel22 = (gcnew System::Windows::Forms::Panel());
			this->label86 = (gcnew System::Windows::Forms::Label());
			this->label87 = (gcnew System::Windows::Forms::Label());
			this->label88 = (gcnew System::Windows::Forms::Label());
			this->label89 = (gcnew System::Windows::Forms::Label());
			this->pictureBox17 = (gcnew System::Windows::Forms::PictureBox());
			this->panel23 = (gcnew System::Windows::Forms::Panel());
			this->label73 = (gcnew System::Windows::Forms::Label());
			this->label90 = (gcnew System::Windows::Forms::Label());
			this->label92 = (gcnew System::Windows::Forms::Label());
			this->label93 = (gcnew System::Windows::Forms::Label());
			this->pictureBox18 = (gcnew System::Windows::Forms::PictureBox());
			this->panel24 = (gcnew System::Windows::Forms::Panel());
			this->label95 = (gcnew System::Windows::Forms::Label());
			this->label94 = (gcnew System::Windows::Forms::Label());
			this->label96 = (gcnew System::Windows::Forms::Label());
			this->label97 = (gcnew System::Windows::Forms::Label());
			this->pictureBox19 = (gcnew System::Windows::Forms::PictureBox());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->pn_cat = (gcnew System::Windows::Forms::Panel());
			this->panel15 = (gcnew System::Windows::Forms::Panel());
			this->button20 = (gcnew System::Windows::Forms::Button());
			this->button21 = (gcnew System::Windows::Forms::Button());
			this->button22 = (gcnew System::Windows::Forms::Button());
			this->button23 = (gcnew System::Windows::Forms::Button());
			this->flowLayoutPanel5 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->panel16 = (gcnew System::Windows::Forms::Panel());
			this->label66 = (gcnew System::Windows::Forms::Label());
			this->label67 = (gcnew System::Windows::Forms::Label());
			this->label69 = (gcnew System::Windows::Forms::Label());
			this->label70 = (gcnew System::Windows::Forms::Label());
			this->pictureBox12 = (gcnew System::Windows::Forms::PictureBox());
			this->panel17 = (gcnew System::Windows::Forms::Panel());
			this->label71 = (gcnew System::Windows::Forms::Label());
			this->label72 = (gcnew System::Windows::Forms::Label());
			this->label74 = (gcnew System::Windows::Forms::Label());
			this->label75 = (gcnew System::Windows::Forms::Label());
			this->pictureBox13 = (gcnew System::Windows::Forms::PictureBox());
			this->panel18 = (gcnew System::Windows::Forms::Panel());
			this->label76 = (gcnew System::Windows::Forms::Label());
			this->label77 = (gcnew System::Windows::Forms::Label());
			this->label79 = (gcnew System::Windows::Forms::Label());
			this->label80 = (gcnew System::Windows::Forms::Label());
			this->pictureBox14 = (gcnew System::Windows::Forms::PictureBox());
			this->panel19 = (gcnew System::Windows::Forms::Panel());
			this->label81 = (gcnew System::Windows::Forms::Label());
			this->label82 = (gcnew System::Windows::Forms::Label());
			this->label84 = (gcnew System::Windows::Forms::Label());
			this->label85 = (gcnew System::Windows::Forms::Label());
			this->pictureBox15 = (gcnew System::Windows::Forms::PictureBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->pn_books = (gcnew System::Windows::Forms::Panel());
			this->panel9 = (gcnew System::Windows::Forms::Panel());
			this->button13 = (gcnew System::Windows::Forms::Button());
			this->button17 = (gcnew System::Windows::Forms::Button());
			this->button18 = (gcnew System::Windows::Forms::Button());
			this->button19 = (gcnew System::Windows::Forms::Button());
			this->flowLayoutPanel4 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->panel10 = (gcnew System::Windows::Forms::Panel());
			this->label46 = (gcnew System::Windows::Forms::Label());
			this->label53 = (gcnew System::Windows::Forms::Label());
			this->label54 = (gcnew System::Windows::Forms::Label());
			this->label55 = (gcnew System::Windows::Forms::Label());
			this->label56 = (gcnew System::Windows::Forms::Label());
			this->pictureBox8 = (gcnew System::Windows::Forms::PictureBox());
			this->panel11 = (gcnew System::Windows::Forms::Panel());
			this->label47 = (gcnew System::Windows::Forms::Label());
			this->label48 = (gcnew System::Windows::Forms::Label());
			this->label49 = (gcnew System::Windows::Forms::Label());
			this->label50 = (gcnew System::Windows::Forms::Label());
			this->label51 = (gcnew System::Windows::Forms::Label());
			this->pictureBox9 = (gcnew System::Windows::Forms::PictureBox());
			this->panel12 = (gcnew System::Windows::Forms::Panel());
			this->label52 = (gcnew System::Windows::Forms::Label());
			this->label57 = (gcnew System::Windows::Forms::Label());
			this->label58 = (gcnew System::Windows::Forms::Label());
			this->label59 = (gcnew System::Windows::Forms::Label());
			this->label60 = (gcnew System::Windows::Forms::Label());
			this->pictureBox10 = (gcnew System::Windows::Forms::PictureBox());
			this->panel14 = (gcnew System::Windows::Forms::Panel());
			this->label61 = (gcnew System::Windows::Forms::Label());
			this->label62 = (gcnew System::Windows::Forms::Label());
			this->label63 = (gcnew System::Windows::Forms::Label());
			this->label64 = (gcnew System::Windows::Forms::Label());
			this->label65 = (gcnew System::Windows::Forms::Label());
			this->pictureBox11 = (gcnew System::Windows::Forms::PictureBox());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->pn_stu = (gcnew System::Windows::Forms::Panel());
			this->panel13 = (gcnew System::Windows::Forms::Panel());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->button14 = (gcnew System::Windows::Forms::Button());
			this->button15 = (gcnew System::Windows::Forms::Button());
			this->button16 = (gcnew System::Windows::Forms::Button());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->flowLayoutPanel3 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->panel8 = (gcnew System::Windows::Forms::Panel());
			this->label45 = (gcnew System::Windows::Forms::Label());
			this->label44 = (gcnew System::Windows::Forms::Label());
			this->label43 = (gcnew System::Windows::Forms::Label());
			this->label42 = (gcnew System::Windows::Forms::Label());
			this->label41 = (gcnew System::Windows::Forms::Label());
			this->label40 = (gcnew System::Windows::Forms::Label());
			this->label39 = (gcnew System::Windows::Forms::Label());
			this->label35 = (gcnew System::Windows::Forms::Label());
			this->label36 = (gcnew System::Windows::Forms::Label());
			this->label37 = (gcnew System::Windows::Forms::Label());
			this->label38 = (gcnew System::Windows::Forms::Label());
			this->pictureBox7 = (gcnew System::Windows::Forms::PictureBox());
			this->pn_home = (gcnew System::Windows::Forms::Panel());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->flowLayoutPanel2 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->label28 = (gcnew System::Windows::Forms::Label());
			this->label27 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->label23 = (gcnew System::Windows::Forms::Label());
			this->label24 = (gcnew System::Windows::Forms::Label());
			this->pictureBox4 = (gcnew System::Windows::Forms::PictureBox());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->label25 = (gcnew System::Windows::Forms::Label());
			this->label26 = (gcnew System::Windows::Forms::Label());
			this->label29 = (gcnew System::Windows::Forms::Label());
			this->label30 = (gcnew System::Windows::Forms::Label());
			this->pictureBox5 = (gcnew System::Windows::Forms::PictureBox());
			this->panel7 = (gcnew System::Windows::Forms::Panel());
			this->label31 = (gcnew System::Windows::Forms::Label());
			this->label32 = (gcnew System::Windows::Forms::Label());
			this->label33 = (gcnew System::Windows::Forms::Label());
			this->label34 = (gcnew System::Windows::Forms::Label());
			this->pictureBox6 = (gcnew System::Windows::Forms::PictureBox());
			this->pn_title_bar->SuspendLayout();
			this->pn_st_bar->SuspendLayout();
			this->pn_nav_bar->SuspendLayout();
			this->flowLayoutPanel1->SuspendLayout();
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->pn_con->SuspendLayout();
			this->pn_borrow->SuspendLayout();
			this->panel25->SuspendLayout();
			this->flowLayoutPanel7->SuspendLayout();
			this->panel26->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox20))->BeginInit();
			this->panel27->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox21))->BeginInit();
			this->panel28->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox22))->BeginInit();
			this->panel29->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox23))->BeginInit();
			this->pn_sell->SuspendLayout();
			this->panel20->SuspendLayout();
			this->flowLayoutPanel6->SuspendLayout();
			this->panel21->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox16))->BeginInit();
			this->panel22->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox17))->BeginInit();
			this->panel23->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox18))->BeginInit();
			this->panel24->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox19))->BeginInit();
			this->pn_cat->SuspendLayout();
			this->panel15->SuspendLayout();
			this->flowLayoutPanel5->SuspendLayout();
			this->panel16->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox12))->BeginInit();
			this->panel17->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox13))->BeginInit();
			this->panel18->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox14))->BeginInit();
			this->panel19->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox15))->BeginInit();
			this->pn_books->SuspendLayout();
			this->panel9->SuspendLayout();
			this->flowLayoutPanel4->SuspendLayout();
			this->panel10->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox8))->BeginInit();
			this->panel11->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox9))->BeginInit();
			this->panel12->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox10))->BeginInit();
			this->panel14->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox11))->BeginInit();
			this->pn_stu->SuspendLayout();
			this->panel13->SuspendLayout();
			this->flowLayoutPanel3->SuspendLayout();
			this->panel8->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox7))->BeginInit();
			this->pn_home->SuspendLayout();
			this->panel2->SuspendLayout();
			this->flowLayoutPanel2->SuspendLayout();
			this->panel3->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->panel4->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			this->panel5->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->BeginInit();
			this->panel6->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox5))->BeginInit();
			this->panel7->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox6))->BeginInit();
			this->SuspendLayout();
			// 
			// pn_title_bar
			// 
			this->pn_title_bar->BackColor = System::Drawing::Color::PaleTurquoise;
			this->pn_title_bar->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->pn_title_bar->Controls->Add(this->label1);
			this->pn_title_bar->Controls->Add(this->button5);
			this->pn_title_bar->Controls->Add(this->button4);
			this->pn_title_bar->Controls->Add(this->button3);
			this->pn_title_bar->Controls->Add(this->button2);
			this->pn_title_bar->Controls->Add(this->button1);
			this->pn_title_bar->Dock = System::Windows::Forms::DockStyle::Top;
			this->pn_title_bar->Location = System::Drawing::Point(0, 0);
			this->pn_title_bar->Name = L"pn_title_bar";
			this->pn_title_bar->Size = System::Drawing::Size(1245, 68);
			this->pn_title_bar->TabIndex = 0;
			// 
			// label1
			// 
			this->label1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Elephant", 24, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label1->Location = System::Drawing::Point(515, 3);
			this->label1->Name = L"label1";
			this->label1->Padding = System::Windows::Forms::Padding(5);
			this->label1->Size = System::Drawing::Size(210, 61);
			this->label1->TabIndex = 5;
			this->label1->Text = L"مدير المكتبة";
			// 
			// button5
			// 
			this->button5->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button5.BackgroundImage")));
			this->button5->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
			this->button5->FlatAppearance->BorderSize = 0;
			this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button5->Location = System::Drawing::Point(64, -2);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(60, 62);
			this->button5->TabIndex = 4;
			this->button5->UseVisualStyleBackColor = true;
			// 
			// button4
			// 
			this->button4->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button4.BackgroundImage")));
			this->button4->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
			this->button4->FlatAppearance->BorderSize = 0;
			this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button4->Location = System::Drawing::Point(-2, -2);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(60, 62);
			this->button4->TabIndex = 3;
			this->button4->UseVisualStyleBackColor = true;
			// 
			// button3
			// 
			this->button3->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->button3->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button3.BackgroundImage")));
			this->button3->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
			this->button3->FlatAppearance->BorderSize = 0;
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button3->Location = System::Drawing::Point(1058, 0);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(57, 62);
			this->button3->TabIndex = 2;
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// button2
			// 
			this->button2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->button2->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button2.BackgroundImage")));
			this->button2->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
			this->button2->FlatAppearance->BorderSize = 0;
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button2->Location = System::Drawing::Point(1121, 0);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(57, 62);
			this->button2->TabIndex = 1;
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button1
			// 
			this->button1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->button1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button1.BackgroundImage")));
			this->button1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
			this->button1->FlatAppearance->BorderSize = 0;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Location = System::Drawing::Point(1184, 0);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(57, 62);
			this->button1->TabIndex = 0;
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// pn_st_bar
			// 
			this->pn_st_bar->BackColor = System::Drawing::Color::PaleTurquoise;
			this->pn_st_bar->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->pn_st_bar->Controls->Add(this->label8);
			this->pn_st_bar->Controls->Add(this->label7);
			this->pn_st_bar->Controls->Add(this->label6);
			this->pn_st_bar->Controls->Add(this->label5);
			this->pn_st_bar->Controls->Add(this->label4);
			this->pn_st_bar->Controls->Add(this->label3);
			this->pn_st_bar->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->pn_st_bar->Location = System::Drawing::Point(0, 750);
			this->pn_st_bar->Name = L"pn_st_bar";
			this->pn_st_bar->Size = System::Drawing::Size(1245, 54);
			this->pn_st_bar->TabIndex = 1;
			// 
			// label8
			// 
			this->label8->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Elephant", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->ForeColor = System::Drawing::Color::Black;
			this->label8->Location = System::Drawing::Point(-2, 15);
			this->label8->Name = L"label8";
			this->label8->Padding = System::Windows::Forms::Padding(5);
			this->label8->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label8->Size = System::Drawing::Size(89, 32);
			this->label8->TabIndex = 12;
			this->label8->Text = L"V 1.0.0";
			// 
			// label7
			// 
			this->label7->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Elephant", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::Color::Black;
			this->label7->Location = System::Drawing::Point(116, 5);
			this->label7->Name = L"label7";
			this->label7->Padding = System::Windows::Forms::Padding(5);
			this->label7->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label7->Size = System::Drawing::Size(141, 47);
			this->label7->TabIndex = 11;
			this->label7->Text = L"الأشعارات";
			// 
			// label6
			// 
			this->label6->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Elephant", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::Black;
			this->label6->Location = System::Drawing::Point(446, 5);
			this->label6->Name = L"label6";
			this->label6->Padding = System::Windows::Forms::Padding(5);
			this->label6->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label6->Size = System::Drawing::Size(93, 47);
			this->label6->TabIndex = 10;
			this->label6->Text = L"المدير";
			// 
			// label5
			// 
			this->label5->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Elephant", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::Black;
			this->label5->Location = System::Drawing::Point(524, 5);
			this->label5->Name = L"label5";
			this->label5->Padding = System::Windows::Forms::Padding(5);
			this->label5->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label5->Size = System::Drawing::Size(139, 47);
			this->label5->TabIndex = 9;
			this->label5->Text = L"الصلاحية:";
			// 
			// label4
			// 
			this->label4->Anchor = System::Windows::Forms::AnchorStyles::Right;
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Elephant", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::Black;
			this->label4->Location = System::Drawing::Point(877, 5);
			this->label4->Name = L"label4";
			this->label4->Padding = System::Windows::Forms::Padding(5);
			this->label4->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label4->Size = System::Drawing::Size(181, 47);
			this->label4->TabIndex = 8;
			this->label4->Text = L"قصي الزغايبه";
			// 
			// label3
			// 
			this->label3->Anchor = System::Windows::Forms::AnchorStyles::Right;
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Elephant", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::Black;
			this->label3->Location = System::Drawing::Point(1064, 5);
			this->label3->Name = L"label3";
			this->label3->Padding = System::Windows::Forms::Padding(5);
			this->label3->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label3->Size = System::Drawing::Size(186, 47);
			this->label3->TabIndex = 7;
			this->label3->Text = L"اسم المستخدم:";
			// 
			// pn_nav_bar
			// 
			this->pn_nav_bar->BackColor = System::Drawing::Color::LightCyan;
			this->pn_nav_bar->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->pn_nav_bar->Controls->Add(this->flowLayoutPanel1);
			this->pn_nav_bar->Controls->Add(this->panel1);
			this->pn_nav_bar->Dock = System::Windows::Forms::DockStyle::Right;
			this->pn_nav_bar->Location = System::Drawing::Point(992, 68);
			this->pn_nav_bar->Name = L"pn_nav_bar";
			this->pn_nav_bar->Size = System::Drawing::Size(253, 682);
			this->pn_nav_bar->TabIndex = 2;
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Controls->Add(this->bu_home);
			this->flowLayoutPanel1->Controls->Add(this->bu_stu);
			this->flowLayoutPanel1->Controls->Add(this->bu_books);
			this->flowLayoutPanel1->Controls->Add(this->bu_cat);
			this->flowLayoutPanel1->Controls->Add(this->bu_sall);
			this->flowLayoutPanel1->Controls->Add(this->bu_borrow);
			this->flowLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->flowLayoutPanel1->Location = System::Drawing::Point(0, 203);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(249, 475);
			this->flowLayoutPanel1->TabIndex = 1;
			// 
			// bu_home
			// 
			this->bu_home->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->bu_home->BackColor = System::Drawing::Color::MediumTurquoise;
			this->bu_home->FlatAppearance->BorderSize = 0;
			this->bu_home->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bu_home->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bu_home->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->bu_home->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"bu_home.Image")));
			this->bu_home->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->bu_home->Location = System::Drawing::Point(3, 3);
			this->bu_home->Name = L"bu_home";
			this->bu_home->Size = System::Drawing::Size(248, 62);
			this->bu_home->TabIndex = 5;
			this->bu_home->Text = L"الرئيسية";
			this->bu_home->UseVisualStyleBackColor = false;
			this->bu_home->Click += gcnew System::EventHandler(this, &MyForm::bu_home_Click);
			// 
			// bu_stu
			// 
			this->bu_stu->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->bu_stu->BackColor = System::Drawing::Color::MediumTurquoise;
			this->bu_stu->FlatAppearance->BorderSize = 0;
			this->bu_stu->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bu_stu->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bu_stu->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->bu_stu->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"bu_stu.Image")));
			this->bu_stu->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->bu_stu->Location = System::Drawing::Point(3, 71);
			this->bu_stu->Name = L"bu_stu";
			this->bu_stu->Size = System::Drawing::Size(248, 62);
			this->bu_stu->TabIndex = 2;
			this->bu_stu->Text = L"الطلاب";
			this->bu_stu->UseVisualStyleBackColor = false;
			this->bu_stu->Click += gcnew System::EventHandler(this, &MyForm::bu_stu_Click);
			// 
			// bu_books
			// 
			this->bu_books->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->bu_books->BackColor = System::Drawing::Color::MediumTurquoise;
			this->bu_books->FlatAppearance->BorderSize = 0;
			this->bu_books->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bu_books->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bu_books->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->bu_books->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"bu_books.Image")));
			this->bu_books->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->bu_books->Location = System::Drawing::Point(3, 139);
			this->bu_books->Name = L"bu_books";
			this->bu_books->Size = System::Drawing::Size(248, 62);
			this->bu_books->TabIndex = 3;
			this->bu_books->Text = L"الكتب";
			this->bu_books->UseVisualStyleBackColor = false;
			this->bu_books->Click += gcnew System::EventHandler(this, &MyForm::bu_books_Click);
			// 
			// bu_cat
			// 
			this->bu_cat->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->bu_cat->BackColor = System::Drawing::Color::MediumTurquoise;
			this->bu_cat->FlatAppearance->BorderSize = 0;
			this->bu_cat->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bu_cat->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bu_cat->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->bu_cat->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"bu_cat.Image")));
			this->bu_cat->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->bu_cat->Location = System::Drawing::Point(3, 207);
			this->bu_cat->Name = L"bu_cat";
			this->bu_cat->Size = System::Drawing::Size(248, 62);
			this->bu_cat->TabIndex = 4;
			this->bu_cat->Text = L"الأصناف";
			this->bu_cat->UseVisualStyleBackColor = false;
			this->bu_cat->Click += gcnew System::EventHandler(this, &MyForm::bu_cat_Click);
			// 
			// bu_sall
			// 
			this->bu_sall->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->bu_sall->BackColor = System::Drawing::Color::MediumTurquoise;
			this->bu_sall->FlatAppearance->BorderSize = 0;
			this->bu_sall->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bu_sall->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bu_sall->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->bu_sall->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"bu_sall.Image")));
			this->bu_sall->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->bu_sall->Location = System::Drawing::Point(3, 275);
			this->bu_sall->Name = L"bu_sall";
			this->bu_sall->Size = System::Drawing::Size(248, 62);
			this->bu_sall->TabIndex = 6;
			this->bu_sall->Text = L"البيع";
			this->bu_sall->UseVisualStyleBackColor = false;
			this->bu_sall->Click += gcnew System::EventHandler(this, &MyForm::bu_sall_Click);
			// 
			// bu_borrow
			// 
			this->bu_borrow->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->bu_borrow->BackColor = System::Drawing::Color::MediumTurquoise;
			this->bu_borrow->FlatAppearance->BorderSize = 0;
			this->bu_borrow->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bu_borrow->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bu_borrow->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->bu_borrow->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"bu_borrow.Image")));
			this->bu_borrow->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->bu_borrow->Location = System::Drawing::Point(3, 343);
			this->bu_borrow->Name = L"bu_borrow";
			this->bu_borrow->Size = System::Drawing::Size(248, 62);
			this->bu_borrow->TabIndex = 7;
			this->bu_borrow->Text = L"الأستعارة";
			this->bu_borrow->UseVisualStyleBackColor = false;
			this->bu_borrow->Click += gcnew System::EventHandler(this, &MyForm::bu_borrow_Click);
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::Turquoise;
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->pictureBox1);
			this->panel1->Controls->Add(this->button12);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(249, 203);
			this->panel1->TabIndex = 0;
			// 
			// label2
			// 
			this->label2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::SystemColors::Window;
			this->label2->Location = System::Drawing::Point(29, 123);
			this->label2->Name = L"label2";
			this->label2->Padding = System::Windows::Forms::Padding(5);
			this->label2->Size = System::Drawing::Size(191, 57);
			this->label2->TabIndex = 6;
			this->label2->Text = L"مدير المكتبة";
			this->label2->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(58, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(133, 120);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 4;
			this->pictureBox1->TabStop = false;
			// 
			// button12
			// 
			this->button12->BackColor = System::Drawing::Color::DarkSlateGray;
			this->button12->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button12.BackgroundImage")));
			this->button12->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
			this->button12->FlatAppearance->BorderSize = 0;
			this->button12->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button12->Location = System::Drawing::Point(0, 0);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(57, 62);
			this->button12->TabIndex = 3;
			this->button12->UseVisualStyleBackColor = false;
			this->button12->Click += gcnew System::EventHandler(this, &MyForm::button12_Click);
			// 
			// pn_con
			// 
			this->pn_con->BackColor = System::Drawing::Color::Azure;
			this->pn_con->Controls->Add(this->pn_home);
			this->pn_con->Controls->Add(this->pn_borrow);
			this->pn_con->Controls->Add(this->pn_sell);
			this->pn_con->Controls->Add(this->pn_cat);
			this->pn_con->Controls->Add(this->pn_books);
			this->pn_con->Controls->Add(this->pn_stu);
			this->pn_con->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_con->Location = System::Drawing::Point(0, 68);
			this->pn_con->Name = L"pn_con";
			this->pn_con->Size = System::Drawing::Size(992, 682);
			this->pn_con->TabIndex = 3;
			// 
			// pn_borrow
			// 
			this->pn_borrow->Controls->Add(this->panel25);
			this->pn_borrow->Controls->Add(this->flowLayoutPanel7);
			this->pn_borrow->Controls->Add(this->label10);
			this->pn_borrow->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_borrow->Location = System::Drawing::Point(0, 0);
			this->pn_borrow->Name = L"pn_borrow";
			this->pn_borrow->Size = System::Drawing::Size(992, 682);
			this->pn_borrow->TabIndex = 5;
			// 
			// panel25
			// 
			this->panel25->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel25->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel25->Controls->Add(this->button28);
			this->panel25->Controls->Add(this->button29);
			this->panel25->Controls->Add(this->button30);
			this->panel25->Controls->Add(this->button31);
			this->panel25->Location = System::Drawing::Point(4, 563);
			this->panel25->Name = L"panel25";
			this->panel25->Size = System::Drawing::Size(991, 119);
			this->panel25->TabIndex = 17;
			// 
			// button28
			// 
			this->button28->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button28->BackColor = System::Drawing::Color::LightBlue;
			this->button28->FlatAppearance->BorderSize = 0;
			this->button28->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button28->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button28->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button28->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button28.Image")));
			this->button28->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button28->Location = System::Drawing::Point(298, 28);
			this->button28->Name = L"button28";
			this->button28->Size = System::Drawing::Size(186, 72);
			this->button28->TabIndex = 7;
			this->button28->Text = L"تعديل";
			this->button28->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button28->UseVisualStyleBackColor = false;
			// 
			// button29
			// 
			this->button29->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button29->BackColor = System::Drawing::Color::LightBlue;
			this->button29->FlatAppearance->BorderSize = 0;
			this->button29->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button29->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button29->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button29->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button29.Image")));
			this->button29->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button29->Location = System::Drawing::Point(503, 28);
			this->button29->Name = L"button29";
			this->button29->Size = System::Drawing::Size(186, 72);
			this->button29->TabIndex = 5;
			this->button29->Text = L"حذف";
			this->button29->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button29->UseVisualStyleBackColor = false;
			// 
			// button30
			// 
			this->button30->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button30->BackColor = System::Drawing::Color::LightBlue;
			this->button30->FlatAppearance->BorderSize = 0;
			this->button30->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button30->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button30->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button30->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button30.Image")));
			this->button30->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button30->Location = System::Drawing::Point(93, 28);
			this->button30->Name = L"button30";
			this->button30->Size = System::Drawing::Size(186, 72);
			this->button30->TabIndex = 4;
			this->button30->Text = L"تفاصيل";
			this->button30->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button30->UseVisualStyleBackColor = false;
			// 
			// button31
			// 
			this->button31->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button31->BackColor = System::Drawing::Color::LightBlue;
			this->button31->FlatAppearance->BorderSize = 0;
			this->button31->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button31->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button31->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button31->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button31.Image")));
			this->button31->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button31->Location = System::Drawing::Point(708, 28);
			this->button31->Name = L"button31";
			this->button31->Size = System::Drawing::Size(186, 72);
			this->button31->TabIndex = 3;
			this->button31->Text = L"أضافة";
			this->button31->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button31->UseVisualStyleBackColor = false;
			this->button31->Click += gcnew System::EventHandler(this, &MyForm::button31_Click);
			// 
			// flowLayoutPanel7
			// 
			this->flowLayoutPanel7->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->flowLayoutPanel7->Controls->Add(this->panel26);
			this->flowLayoutPanel7->Controls->Add(this->panel27);
			this->flowLayoutPanel7->Controls->Add(this->panel28);
			this->flowLayoutPanel7->Controls->Add(this->panel29);
			this->flowLayoutPanel7->Location = System::Drawing::Point(3, 64);
			this->flowLayoutPanel7->Name = L"flowLayoutPanel7";
			this->flowLayoutPanel7->Size = System::Drawing::Size(992, 501);
			this->flowLayoutPanel7->TabIndex = 16;
			// 
			// panel26
			// 
			this->panel26->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel26->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel26->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel26->Controls->Add(this->label91);
			this->panel26->Controls->Add(this->label99);
			this->panel26->Controls->Add(this->label100);
			this->panel26->Controls->Add(this->label101);
			this->panel26->Controls->Add(this->pictureBox20);
			this->panel26->Location = System::Drawing::Point(0, 0);
			this->panel26->Margin = System::Windows::Forms::Padding(0);
			this->panel26->Name = L"panel26";
			this->panel26->Size = System::Drawing::Size(344, 138);
			this->panel26->TabIndex = 0;
			// 
			// label91
			// 
			this->label91->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label91->AutoSize = true;
			this->label91->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label91->ForeColor = System::Drawing::Color::Black;
			this->label91->Location = System::Drawing::Point(29, 66);
			this->label91->Name = L"label91";
			this->label91->Padding = System::Windows::Forms::Padding(5);
			this->label91->Size = System::Drawing::Size(175, 36);
			this->label91->TabIndex = 11;
			this->label91->Text = L"عدد الأستعارات:24";
			// 
			// label99
			// 
			this->label99->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label99->AutoSize = true;
			this->label99->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label99->ForeColor = System::Drawing::Color::Black;
			this->label99->Location = System::Drawing::Point(25, 13);
			this->label99->Name = L"label99";
			this->label99->Padding = System::Windows::Forms::Padding(5);
			this->label99->Size = System::Drawing::Size(176, 36);
			this->label99->TabIndex = 10;
			this->label99->Text = L"الصنف :اللغة العربية";
			// 
			// label100
			// 
			this->label100->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label100->AutoSize = true;
			this->label100->BackColor = System::Drawing::Color::Cyan;
			this->label100->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label100->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label100->Location = System::Drawing::Point(37, 298);
			this->label100->Name = L"label100";
			this->label100->Size = System::Drawing::Size(62, 30);
			this->label100->TabIndex = 7;
			this->label100->Text = L"100";
			// 
			// label101
			// 
			this->label101->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label101->AutoSize = true;
			this->label101->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label101->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label101->Location = System::Drawing::Point(119, 369);
			this->label101->Name = L"label101";
			this->label101->Size = System::Drawing::Size(161, 42);
			this->label101->TabIndex = 6;
			this->label101->Text = L"عدد الطلاب";
			// 
			// pictureBox20
			// 
			this->pictureBox20->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox20.Image")));
			this->pictureBox20->Location = System::Drawing::Point(219, 4);
			this->pictureBox20->Name = L"pictureBox20";
			this->pictureBox20->Size = System::Drawing::Size(112, 123);
			this->pictureBox20->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox20->TabIndex = 5;
			this->pictureBox20->TabStop = false;
			// 
			// panel27
			// 
			this->panel27->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel27->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel27->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel27->Controls->Add(this->label102);
			this->panel27->Controls->Add(this->label103);
			this->panel27->Controls->Add(this->label104);
			this->panel27->Controls->Add(this->label105);
			this->panel27->Controls->Add(this->pictureBox21);
			this->panel27->Location = System::Drawing::Point(344, 0);
			this->panel27->Margin = System::Windows::Forms::Padding(0);
			this->panel27->Name = L"panel27";
			this->panel27->Size = System::Drawing::Size(344, 138);
			this->panel27->TabIndex = 1;
			// 
			// label102
			// 
			this->label102->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label102->AutoSize = true;
			this->label102->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label102->ForeColor = System::Drawing::Color::Black;
			this->label102->Location = System::Drawing::Point(43, 13);
			this->label102->Name = L"label102";
			this->label102->Padding = System::Windows::Forms::Padding(5);
			this->label102->Size = System::Drawing::Size(114, 36);
			this->label102->TabIndex = 10;
			this->label102->Text = L"الصنف:علوم";
			// 
			// label103
			// 
			this->label103->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label103->AutoSize = true;
			this->label103->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label103->ForeColor = System::Drawing::Color::Black;
			this->label103->Location = System::Drawing::Point(10, 59);
			this->label103->Name = L"label103";
			this->label103->Padding = System::Windows::Forms::Padding(5);
			this->label103->Size = System::Drawing::Size(176, 36);
			this->label103->TabIndex = 9;
			this->label103->Text = L"عدد الأستعارات:20";
			// 
			// label104
			// 
			this->label104->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label104->AutoSize = true;
			this->label104->BackColor = System::Drawing::Color::Cyan;
			this->label104->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label104->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label104->Location = System::Drawing::Point(37, 298);
			this->label104->Name = L"label104";
			this->label104->Size = System::Drawing::Size(62, 30);
			this->label104->TabIndex = 7;
			this->label104->Text = L"100";
			// 
			// label105
			// 
			this->label105->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label105->AutoSize = true;
			this->label105->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label105->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label105->Location = System::Drawing::Point(119, 369);
			this->label105->Name = L"label105";
			this->label105->Size = System::Drawing::Size(161, 42);
			this->label105->TabIndex = 6;
			this->label105->Text = L"عدد الطلاب";
			// 
			// pictureBox21
			// 
			this->pictureBox21->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox21.Image")));
			this->pictureBox21->Location = System::Drawing::Point(219, 4);
			this->pictureBox21->Name = L"pictureBox21";
			this->pictureBox21->Size = System::Drawing::Size(112, 123);
			this->pictureBox21->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox21->TabIndex = 5;
			this->pictureBox21->TabStop = false;
			// 
			// panel28
			// 
			this->panel28->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel28->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel28->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel28->Controls->Add(this->label106);
			this->panel28->Controls->Add(this->label107);
			this->panel28->Controls->Add(this->label108);
			this->panel28->Controls->Add(this->label109);
			this->panel28->Controls->Add(this->pictureBox22);
			this->panel28->Location = System::Drawing::Point(0, 138);
			this->panel28->Margin = System::Windows::Forms::Padding(0);
			this->panel28->Name = L"panel28";
			this->panel28->Size = System::Drawing::Size(344, 138);
			this->panel28->TabIndex = 2;
			// 
			// label106
			// 
			this->label106->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label106->AutoSize = true;
			this->label106->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label106->ForeColor = System::Drawing::Color::Black;
			this->label106->Location = System::Drawing::Point(20, 71);
			this->label106->Name = L"label106";
			this->label106->Padding = System::Windows::Forms::Padding(5);
			this->label106->Size = System::Drawing::Size(175, 36);
			this->label106->TabIndex = 11;
			this->label106->Text = L"عدد الأستعارات:29";
			// 
			// label107
			// 
			this->label107->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label107->AutoSize = true;
			this->label107->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label107->ForeColor = System::Drawing::Color::Black;
			this->label107->Location = System::Drawing::Point(8, 13);
			this->label107->Name = L"label107";
			this->label107->Padding = System::Windows::Forms::Padding(5);
			this->label107->Size = System::Drawing::Size(193, 36);
			this->label107->TabIndex = 10;
			this->label107->Text = L"الصنف :شريعة اسلامية";
			// 
			// label108
			// 
			this->label108->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label108->AutoSize = true;
			this->label108->BackColor = System::Drawing::Color::Cyan;
			this->label108->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label108->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label108->Location = System::Drawing::Point(37, 298);
			this->label108->Name = L"label108";
			this->label108->Size = System::Drawing::Size(62, 30);
			this->label108->TabIndex = 7;
			this->label108->Text = L"100";
			// 
			// label109
			// 
			this->label109->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label109->AutoSize = true;
			this->label109->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label109->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label109->Location = System::Drawing::Point(119, 369);
			this->label109->Name = L"label109";
			this->label109->Size = System::Drawing::Size(161, 42);
			this->label109->TabIndex = 6;
			this->label109->Text = L"عدد الطلاب";
			// 
			// pictureBox22
			// 
			this->pictureBox22->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox22.Image")));
			this->pictureBox22->Location = System::Drawing::Point(219, 4);
			this->pictureBox22->Name = L"pictureBox22";
			this->pictureBox22->Size = System::Drawing::Size(112, 123);
			this->pictureBox22->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox22->TabIndex = 5;
			this->pictureBox22->TabStop = false;
			// 
			// panel29
			// 
			this->panel29->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel29->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel29->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel29->Controls->Add(this->label110);
			this->panel29->Controls->Add(this->label111);
			this->panel29->Controls->Add(this->label112);
			this->panel29->Controls->Add(this->label113);
			this->panel29->Controls->Add(this->pictureBox23);
			this->panel29->Location = System::Drawing::Point(344, 138);
			this->panel29->Margin = System::Windows::Forms::Padding(0);
			this->panel29->Name = L"panel29";
			this->panel29->Size = System::Drawing::Size(344, 138);
			this->panel29->TabIndex = 3;
			// 
			// label110
			// 
			this->label110->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label110->AutoSize = true;
			this->label110->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label110->ForeColor = System::Drawing::Color::Black;
			this->label110->Location = System::Drawing::Point(13, 71);
			this->label110->Name = L"label110";
			this->label110->Padding = System::Windows::Forms::Padding(5);
			this->label110->Size = System::Drawing::Size(175, 36);
			this->label110->TabIndex = 11;
			this->label110->Text = L"عدد الأستعارات:40";
			// 
			// label111
			// 
			this->label111->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label111->AutoSize = true;
			this->label111->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label111->ForeColor = System::Drawing::Color::Black;
			this->label111->Location = System::Drawing::Point(23, 13);
			this->label111->Name = L"label111";
			this->label111->Padding = System::Windows::Forms::Padding(5);
			this->label111->Size = System::Drawing::Size(121, 36);
			this->label111->TabIndex = 10;
			this->label111->Text = L"الصنف:تاريخ";
			// 
			// label112
			// 
			this->label112->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label112->AutoSize = true;
			this->label112->BackColor = System::Drawing::Color::Cyan;
			this->label112->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label112->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label112->Location = System::Drawing::Point(37, 298);
			this->label112->Name = L"label112";
			this->label112->Size = System::Drawing::Size(62, 30);
			this->label112->TabIndex = 7;
			this->label112->Text = L"100";
			// 
			// label113
			// 
			this->label113->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label113->AutoSize = true;
			this->label113->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label113->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label113->Location = System::Drawing::Point(119, 369);
			this->label113->Name = L"label113";
			this->label113->Size = System::Drawing::Size(161, 42);
			this->label113->TabIndex = 6;
			this->label113->Text = L"عدد الطلاب";
			// 
			// pictureBox23
			// 
			this->pictureBox23->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox23.Image")));
			this->pictureBox23->Location = System::Drawing::Point(219, 4);
			this->pictureBox23->Name = L"pictureBox23";
			this->pictureBox23->Size = System::Drawing::Size(112, 123);
			this->pictureBox23->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox23->TabIndex = 5;
			this->pictureBox23->TabStop = false;
			// 
			// label10
			// 
			this->label10->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->label10->AutoSize = true;
			this->label10->BackColor = System::Drawing::Color::AliceBlue;
			this->label10->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label10->Font = (gcnew System::Drawing::Font(L"Eras Medium ITC", 24, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label10->Location = System::Drawing::Point(417, 3);
			this->label10->Name = L"label10";
			this->label10->Padding = System::Windows::Forms::Padding(5);
			this->label10->Size = System::Drawing::Size(153, 58);
			this->label10->TabIndex = 7;
			this->label10->Text = L"الأستعارة";
			// 
			// pn_sell
			// 
			this->pn_sell->Controls->Add(this->panel20);
			this->pn_sell->Controls->Add(this->flowLayoutPanel6);
			this->pn_sell->Controls->Add(this->label11);
			this->pn_sell->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_sell->Location = System::Drawing::Point(0, 0);
			this->pn_sell->Name = L"pn_sell";
			this->pn_sell->Size = System::Drawing::Size(992, 682);
			this->pn_sell->TabIndex = 4;
			// 
			// panel20
			// 
			this->panel20->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel20->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel20->Controls->Add(this->button24);
			this->panel20->Controls->Add(this->button25);
			this->panel20->Controls->Add(this->button26);
			this->panel20->Controls->Add(this->button27);
			this->panel20->Location = System::Drawing::Point(2, 563);
			this->panel20->Name = L"panel20";
			this->panel20->Size = System::Drawing::Size(991, 119);
			this->panel20->TabIndex = 15;
			// 
			// button24
			// 
			this->button24->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button24->BackColor = System::Drawing::Color::LightBlue;
			this->button24->FlatAppearance->BorderSize = 0;
			this->button24->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button24->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button24->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button24->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button24.Image")));
			this->button24->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button24->Location = System::Drawing::Point(298, 28);
			this->button24->Name = L"button24";
			this->button24->Size = System::Drawing::Size(186, 72);
			this->button24->TabIndex = 7;
			this->button24->Text = L"تعديل";
			this->button24->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button24->UseVisualStyleBackColor = false;
			// 
			// button25
			// 
			this->button25->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button25->BackColor = System::Drawing::Color::LightBlue;
			this->button25->FlatAppearance->BorderSize = 0;
			this->button25->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button25->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button25->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button25->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button25.Image")));
			this->button25->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button25->Location = System::Drawing::Point(503, 28);
			this->button25->Name = L"button25";
			this->button25->Size = System::Drawing::Size(186, 72);
			this->button25->TabIndex = 5;
			this->button25->Text = L"حذف";
			this->button25->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button25->UseVisualStyleBackColor = false;
			// 
			// button26
			// 
			this->button26->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button26->BackColor = System::Drawing::Color::LightBlue;
			this->button26->FlatAppearance->BorderSize = 0;
			this->button26->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button26->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button26->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button26->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button26.Image")));
			this->button26->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button26->Location = System::Drawing::Point(93, 28);
			this->button26->Name = L"button26";
			this->button26->Size = System::Drawing::Size(186, 72);
			this->button26->TabIndex = 4;
			this->button26->Text = L"تفاصيل";
			this->button26->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button26->UseVisualStyleBackColor = false;
			// 
			// button27
			// 
			this->button27->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button27->BackColor = System::Drawing::Color::LightBlue;
			this->button27->FlatAppearance->BorderSize = 0;
			this->button27->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button27->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button27->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button27->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button27.Image")));
			this->button27->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button27->Location = System::Drawing::Point(708, 28);
			this->button27->Name = L"button27";
			this->button27->Size = System::Drawing::Size(186, 72);
			this->button27->TabIndex = 3;
			this->button27->Text = L"أضافة";
			this->button27->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button27->UseVisualStyleBackColor = false;
			this->button27->Click += gcnew System::EventHandler(this, &MyForm::button27_Click);
			// 
			// flowLayoutPanel6
			// 
			this->flowLayoutPanel6->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->flowLayoutPanel6->Controls->Add(this->panel21);
			this->flowLayoutPanel6->Controls->Add(this->panel22);
			this->flowLayoutPanel6->Controls->Add(this->panel23);
			this->flowLayoutPanel6->Controls->Add(this->panel24);
			this->flowLayoutPanel6->Location = System::Drawing::Point(1, 64);
			this->flowLayoutPanel6->Name = L"flowLayoutPanel6";
			this->flowLayoutPanel6->Size = System::Drawing::Size(992, 501);
			this->flowLayoutPanel6->TabIndex = 14;
			// 
			// panel21
			// 
			this->panel21->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel21->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel21->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel21->Controls->Add(this->label98);
			this->panel21->Controls->Add(this->label68);
			this->panel21->Controls->Add(this->label78);
			this->panel21->Controls->Add(this->label83);
			this->panel21->Controls->Add(this->pictureBox16);
			this->panel21->Location = System::Drawing::Point(0, 0);
			this->panel21->Margin = System::Windows::Forms::Padding(0);
			this->panel21->Name = L"panel21";
			this->panel21->Size = System::Drawing::Size(344, 138);
			this->panel21->TabIndex = 0;
			// 
			// label98
			// 
			this->label98->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label98->AutoSize = true;
			this->label98->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label98->ForeColor = System::Drawing::Color::Black;
			this->label98->Location = System::Drawing::Point(39, 59);
			this->label98->Name = L"label98";
			this->label98->Padding = System::Windows::Forms::Padding(5);
			this->label98->Size = System::Drawing::Size(123, 36);
			this->label98->TabIndex = 11;
			this->label98->Text = L"عدد البيع:10";
			// 
			// label68
			// 
			this->label68->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label68->AutoSize = true;
			this->label68->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label68->ForeColor = System::Drawing::Color::Black;
			this->label68->Location = System::Drawing::Point(25, 13);
			this->label68->Name = L"label68";
			this->label68->Padding = System::Windows::Forms::Padding(5);
			this->label68->Size = System::Drawing::Size(176, 36);
			this->label68->TabIndex = 10;
			this->label68->Text = L"الصنف :اللغة العربية";
			// 
			// label78
			// 
			this->label78->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label78->AutoSize = true;
			this->label78->BackColor = System::Drawing::Color::Cyan;
			this->label78->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label78->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label78->Location = System::Drawing::Point(37, 298);
			this->label78->Name = L"label78";
			this->label78->Size = System::Drawing::Size(62, 30);
			this->label78->TabIndex = 7;
			this->label78->Text = L"100";
			// 
			// label83
			// 
			this->label83->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label83->AutoSize = true;
			this->label83->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label83->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label83->Location = System::Drawing::Point(119, 369);
			this->label83->Name = L"label83";
			this->label83->Size = System::Drawing::Size(161, 42);
			this->label83->TabIndex = 6;
			this->label83->Text = L"عدد الطلاب";
			// 
			// pictureBox16
			// 
			this->pictureBox16->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox16.Image")));
			this->pictureBox16->Location = System::Drawing::Point(219, 4);
			this->pictureBox16->Name = L"pictureBox16";
			this->pictureBox16->Size = System::Drawing::Size(112, 123);
			this->pictureBox16->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox16->TabIndex = 5;
			this->pictureBox16->TabStop = false;
			// 
			// panel22
			// 
			this->panel22->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel22->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel22->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel22->Controls->Add(this->label86);
			this->panel22->Controls->Add(this->label87);
			this->panel22->Controls->Add(this->label88);
			this->panel22->Controls->Add(this->label89);
			this->panel22->Controls->Add(this->pictureBox17);
			this->panel22->Location = System::Drawing::Point(344, 0);
			this->panel22->Margin = System::Windows::Forms::Padding(0);
			this->panel22->Name = L"panel22";
			this->panel22->Size = System::Drawing::Size(344, 138);
			this->panel22->TabIndex = 1;
			// 
			// label86
			// 
			this->label86->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label86->AutoSize = true;
			this->label86->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label86->ForeColor = System::Drawing::Color::Black;
			this->label86->Location = System::Drawing::Point(43, 13);
			this->label86->Name = L"label86";
			this->label86->Padding = System::Windows::Forms::Padding(5);
			this->label86->Size = System::Drawing::Size(114, 36);
			this->label86->TabIndex = 10;
			this->label86->Text = L"الصنف:علوم";
			// 
			// label87
			// 
			this->label87->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label87->AutoSize = true;
			this->label87->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label87->ForeColor = System::Drawing::Color::Black;
			this->label87->Location = System::Drawing::Point(43, 59);
			this->label87->Name = L"label87";
			this->label87->Padding = System::Windows::Forms::Padding(5);
			this->label87->Size = System::Drawing::Size(126, 36);
			this->label87->TabIndex = 9;
			this->label87->Text = L"عدد البيع:60";
			// 
			// label88
			// 
			this->label88->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label88->AutoSize = true;
			this->label88->BackColor = System::Drawing::Color::Cyan;
			this->label88->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label88->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label88->Location = System::Drawing::Point(37, 298);
			this->label88->Name = L"label88";
			this->label88->Size = System::Drawing::Size(62, 30);
			this->label88->TabIndex = 7;
			this->label88->Text = L"100";
			// 
			// label89
			// 
			this->label89->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label89->AutoSize = true;
			this->label89->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label89->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label89->Location = System::Drawing::Point(119, 369);
			this->label89->Name = L"label89";
			this->label89->Size = System::Drawing::Size(161, 42);
			this->label89->TabIndex = 6;
			this->label89->Text = L"عدد الطلاب";
			// 
			// pictureBox17
			// 
			this->pictureBox17->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox17.Image")));
			this->pictureBox17->Location = System::Drawing::Point(219, 4);
			this->pictureBox17->Name = L"pictureBox17";
			this->pictureBox17->Size = System::Drawing::Size(112, 123);
			this->pictureBox17->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox17->TabIndex = 5;
			this->pictureBox17->TabStop = false;
			// 
			// panel23
			// 
			this->panel23->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel23->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel23->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel23->Controls->Add(this->label73);
			this->panel23->Controls->Add(this->label90);
			this->panel23->Controls->Add(this->label92);
			this->panel23->Controls->Add(this->label93);
			this->panel23->Controls->Add(this->pictureBox18);
			this->panel23->Location = System::Drawing::Point(0, 138);
			this->panel23->Margin = System::Windows::Forms::Padding(0);
			this->panel23->Name = L"panel23";
			this->panel23->Size = System::Drawing::Size(344, 138);
			this->panel23->TabIndex = 2;
			// 
			// label73
			// 
			this->label73->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label73->AutoSize = true;
			this->label73->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label73->ForeColor = System::Drawing::Color::Black;
			this->label73->Location = System::Drawing::Point(38, 71);
			this->label73->Name = L"label73";
			this->label73->Padding = System::Windows::Forms::Padding(5);
			this->label73->Size = System::Drawing::Size(126, 36);
			this->label73->TabIndex = 11;
			this->label73->Text = L"عدد البيع:40";
			// 
			// label90
			// 
			this->label90->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label90->AutoSize = true;
			this->label90->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label90->ForeColor = System::Drawing::Color::Black;
			this->label90->Location = System::Drawing::Point(8, 13);
			this->label90->Name = L"label90";
			this->label90->Padding = System::Windows::Forms::Padding(5);
			this->label90->Size = System::Drawing::Size(193, 36);
			this->label90->TabIndex = 10;
			this->label90->Text = L"الصنف :شريعة اسلامية";
			// 
			// label92
			// 
			this->label92->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label92->AutoSize = true;
			this->label92->BackColor = System::Drawing::Color::Cyan;
			this->label92->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label92->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label92->Location = System::Drawing::Point(37, 298);
			this->label92->Name = L"label92";
			this->label92->Size = System::Drawing::Size(62, 30);
			this->label92->TabIndex = 7;
			this->label92->Text = L"100";
			// 
			// label93
			// 
			this->label93->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label93->AutoSize = true;
			this->label93->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label93->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label93->Location = System::Drawing::Point(119, 369);
			this->label93->Name = L"label93";
			this->label93->Size = System::Drawing::Size(161, 42);
			this->label93->TabIndex = 6;
			this->label93->Text = L"عدد الطلاب";
			// 
			// pictureBox18
			// 
			this->pictureBox18->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox18.Image")));
			this->pictureBox18->Location = System::Drawing::Point(219, 4);
			this->pictureBox18->Name = L"pictureBox18";
			this->pictureBox18->Size = System::Drawing::Size(112, 123);
			this->pictureBox18->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox18->TabIndex = 5;
			this->pictureBox18->TabStop = false;
			// 
			// panel24
			// 
			this->panel24->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel24->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel24->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel24->Controls->Add(this->label95);
			this->panel24->Controls->Add(this->label94);
			this->panel24->Controls->Add(this->label96);
			this->panel24->Controls->Add(this->label97);
			this->panel24->Controls->Add(this->pictureBox19);
			this->panel24->Location = System::Drawing::Point(344, 138);
			this->panel24->Margin = System::Windows::Forms::Padding(0);
			this->panel24->Name = L"panel24";
			this->panel24->Size = System::Drawing::Size(344, 138);
			this->panel24->TabIndex = 3;
			// 
			// label95
			// 
			this->label95->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label95->AutoSize = true;
			this->label95->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label95->ForeColor = System::Drawing::Color::Black;
			this->label95->Location = System::Drawing::Point(21, 71);
			this->label95->Name = L"label95";
			this->label95->Padding = System::Windows::Forms::Padding(5);
			this->label95->Size = System::Drawing::Size(126, 36);
			this->label95->TabIndex = 11;
			this->label95->Text = L"عدد البيع:30";
			// 
			// label94
			// 
			this->label94->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label94->AutoSize = true;
			this->label94->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label94->ForeColor = System::Drawing::Color::Black;
			this->label94->Location = System::Drawing::Point(23, 13);
			this->label94->Name = L"label94";
			this->label94->Padding = System::Windows::Forms::Padding(5);
			this->label94->Size = System::Drawing::Size(121, 36);
			this->label94->TabIndex = 10;
			this->label94->Text = L"الصنف:تاريخ";
			// 
			// label96
			// 
			this->label96->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label96->AutoSize = true;
			this->label96->BackColor = System::Drawing::Color::Cyan;
			this->label96->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label96->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label96->Location = System::Drawing::Point(37, 298);
			this->label96->Name = L"label96";
			this->label96->Size = System::Drawing::Size(62, 30);
			this->label96->TabIndex = 7;
			this->label96->Text = L"100";
			// 
			// label97
			// 
			this->label97->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label97->AutoSize = true;
			this->label97->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label97->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label97->Location = System::Drawing::Point(119, 369);
			this->label97->Name = L"label97";
			this->label97->Size = System::Drawing::Size(161, 42);
			this->label97->TabIndex = 6;
			this->label97->Text = L"عدد الطلاب";
			// 
			// pictureBox19
			// 
			this->pictureBox19->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox19.Image")));
			this->pictureBox19->Location = System::Drawing::Point(219, 4);
			this->pictureBox19->Name = L"pictureBox19";
			this->pictureBox19->Size = System::Drawing::Size(112, 123);
			this->pictureBox19->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox19->TabIndex = 5;
			this->pictureBox19->TabStop = false;
			// 
			// label11
			// 
			this->label11->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->label11->AutoSize = true;
			this->label11->BackColor = System::Drawing::Color::AliceBlue;
			this->label11->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label11->Font = (gcnew System::Drawing::Font(L"Goudy Stout", 24, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label11->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label11->Location = System::Drawing::Point(447, 3);
			this->label11->Name = L"label11";
			this->label11->Padding = System::Windows::Forms::Padding(5);
			this->label11->Size = System::Drawing::Size(99, 67);
			this->label11->TabIndex = 7;
			this->label11->Text = L"البيع";
			// 
			// pn_cat
			// 
			this->pn_cat->Controls->Add(this->panel15);
			this->pn_cat->Controls->Add(this->flowLayoutPanel5);
			this->pn_cat->Controls->Add(this->label12);
			this->pn_cat->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_cat->Location = System::Drawing::Point(0, 0);
			this->pn_cat->Name = L"pn_cat";
			this->pn_cat->Size = System::Drawing::Size(992, 682);
			this->pn_cat->TabIndex = 3;
			// 
			// panel15
			// 
			this->panel15->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel15->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel15->Controls->Add(this->button20);
			this->panel15->Controls->Add(this->button21);
			this->panel15->Controls->Add(this->button22);
			this->panel15->Controls->Add(this->button23);
			this->panel15->Location = System::Drawing::Point(2, 563);
			this->panel15->Name = L"panel15";
			this->panel15->Size = System::Drawing::Size(991, 119);
			this->panel15->TabIndex = 13;
			// 
			// button20
			// 
			this->button20->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button20->BackColor = System::Drawing::Color::LightBlue;
			this->button20->FlatAppearance->BorderSize = 0;
			this->button20->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button20->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button20->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button20->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button20.Image")));
			this->button20->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button20->Location = System::Drawing::Point(298, 28);
			this->button20->Name = L"button20";
			this->button20->Size = System::Drawing::Size(186, 72);
			this->button20->TabIndex = 7;
			this->button20->Text = L"تعديل";
			this->button20->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button20->UseVisualStyleBackColor = false;
			// 
			// button21
			// 
			this->button21->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button21->BackColor = System::Drawing::Color::LightBlue;
			this->button21->FlatAppearance->BorderSize = 0;
			this->button21->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button21->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button21->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button21->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button21.Image")));
			this->button21->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button21->Location = System::Drawing::Point(503, 28);
			this->button21->Name = L"button21";
			this->button21->Size = System::Drawing::Size(186, 72);
			this->button21->TabIndex = 5;
			this->button21->Text = L"حذف";
			this->button21->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button21->UseVisualStyleBackColor = false;
			// 
			// button22
			// 
			this->button22->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button22->BackColor = System::Drawing::Color::LightBlue;
			this->button22->FlatAppearance->BorderSize = 0;
			this->button22->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button22->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button22->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button22->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button22.Image")));
			this->button22->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button22->Location = System::Drawing::Point(93, 28);
			this->button22->Name = L"button22";
			this->button22->Size = System::Drawing::Size(186, 72);
			this->button22->TabIndex = 4;
			this->button22->Text = L"تفاصيل";
			this->button22->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button22->UseVisualStyleBackColor = false;
			// 
			// button23
			// 
			this->button23->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button23->BackColor = System::Drawing::Color::LightBlue;
			this->button23->FlatAppearance->BorderSize = 0;
			this->button23->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button23->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button23->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button23->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button23.Image")));
			this->button23->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button23->Location = System::Drawing::Point(708, 28);
			this->button23->Name = L"button23";
			this->button23->Size = System::Drawing::Size(186, 72);
			this->button23->TabIndex = 3;
			this->button23->Text = L"أضافة";
			this->button23->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button23->UseVisualStyleBackColor = false;
			this->button23->Click += gcnew System::EventHandler(this, &MyForm::button23_Click);
			// 
			// flowLayoutPanel5
			// 
			this->flowLayoutPanel5->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->flowLayoutPanel5->Controls->Add(this->panel16);
			this->flowLayoutPanel5->Controls->Add(this->panel17);
			this->flowLayoutPanel5->Controls->Add(this->panel18);
			this->flowLayoutPanel5->Controls->Add(this->panel19);
			this->flowLayoutPanel5->Location = System::Drawing::Point(1, 64);
			this->flowLayoutPanel5->Name = L"flowLayoutPanel5";
			this->flowLayoutPanel5->Size = System::Drawing::Size(992, 501);
			this->flowLayoutPanel5->TabIndex = 12;
			// 
			// panel16
			// 
			this->panel16->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel16->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel16->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel16->Controls->Add(this->label66);
			this->panel16->Controls->Add(this->label67);
			this->panel16->Controls->Add(this->label69);
			this->panel16->Controls->Add(this->label70);
			this->panel16->Controls->Add(this->pictureBox12);
			this->panel16->Location = System::Drawing::Point(0, 0);
			this->panel16->Margin = System::Windows::Forms::Padding(0);
			this->panel16->Name = L"panel16";
			this->panel16->Size = System::Drawing::Size(344, 138);
			this->panel16->TabIndex = 0;
			// 
			// label66
			// 
			this->label66->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label66->AutoSize = true;
			this->label66->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label66->ForeColor = System::Drawing::Color::Black;
			this->label66->Location = System::Drawing::Point(25, 13);
			this->label66->Name = L"label66";
			this->label66->Padding = System::Windows::Forms::Padding(5);
			this->label66->Size = System::Drawing::Size(176, 36);
			this->label66->TabIndex = 10;
			this->label66->Text = L"الصنف :اللغة العربية";
			// 
			// label67
			// 
			this->label67->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label67->AutoSize = true;
			this->label67->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label67->ForeColor = System::Drawing::Color::Black;
			this->label67->Location = System::Drawing::Point(40, 55);
			this->label67->Name = L"label67";
			this->label67->Padding = System::Windows::Forms::Padding(5);
			this->label67->Size = System::Drawing::Size(146, 36);
			this->label67->TabIndex = 9;
			this->label67->Text = L"عدد الكتب:567";
			// 
			// label69
			// 
			this->label69->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label69->AutoSize = true;
			this->label69->BackColor = System::Drawing::Color::Cyan;
			this->label69->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label69->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label69->Location = System::Drawing::Point(37, 298);
			this->label69->Name = L"label69";
			this->label69->Size = System::Drawing::Size(62, 30);
			this->label69->TabIndex = 7;
			this->label69->Text = L"100";
			// 
			// label70
			// 
			this->label70->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label70->AutoSize = true;
			this->label70->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label70->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label70->Location = System::Drawing::Point(119, 369);
			this->label70->Name = L"label70";
			this->label70->Size = System::Drawing::Size(161, 42);
			this->label70->TabIndex = 6;
			this->label70->Text = L"عدد الطلاب";
			// 
			// pictureBox12
			// 
			this->pictureBox12->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox12.Image")));
			this->pictureBox12->Location = System::Drawing::Point(219, 4);
			this->pictureBox12->Name = L"pictureBox12";
			this->pictureBox12->Size = System::Drawing::Size(112, 123);
			this->pictureBox12->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox12->TabIndex = 5;
			this->pictureBox12->TabStop = false;
			// 
			// panel17
			// 
			this->panel17->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel17->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel17->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel17->Controls->Add(this->label71);
			this->panel17->Controls->Add(this->label72);
			this->panel17->Controls->Add(this->label74);
			this->panel17->Controls->Add(this->label75);
			this->panel17->Controls->Add(this->pictureBox13);
			this->panel17->Location = System::Drawing::Point(344, 0);
			this->panel17->Margin = System::Windows::Forms::Padding(0);
			this->panel17->Name = L"panel17";
			this->panel17->Size = System::Drawing::Size(344, 138);
			this->panel17->TabIndex = 1;
			// 
			// label71
			// 
			this->label71->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label71->AutoSize = true;
			this->label71->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label71->ForeColor = System::Drawing::Color::Black;
			this->label71->Location = System::Drawing::Point(43, 13);
			this->label71->Name = L"label71";
			this->label71->Padding = System::Windows::Forms::Padding(5);
			this->label71->Size = System::Drawing::Size(114, 36);
			this->label71->TabIndex = 10;
			this->label71->Text = L"الصنف:علوم";
			// 
			// label72
			// 
			this->label72->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label72->AutoSize = true;
			this->label72->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label72->ForeColor = System::Drawing::Color::Black;
			this->label72->Location = System::Drawing::Point(43, 59);
			this->label72->Name = L"label72";
			this->label72->Padding = System::Windows::Forms::Padding(5);
			this->label72->Size = System::Drawing::Size(148, 36);
			this->label72->TabIndex = 9;
			this->label72->Text = L"عدد الكتب:560";
			// 
			// label74
			// 
			this->label74->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label74->AutoSize = true;
			this->label74->BackColor = System::Drawing::Color::Cyan;
			this->label74->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label74->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label74->Location = System::Drawing::Point(37, 298);
			this->label74->Name = L"label74";
			this->label74->Size = System::Drawing::Size(62, 30);
			this->label74->TabIndex = 7;
			this->label74->Text = L"100";
			// 
			// label75
			// 
			this->label75->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label75->AutoSize = true;
			this->label75->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label75->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label75->Location = System::Drawing::Point(119, 369);
			this->label75->Name = L"label75";
			this->label75->Size = System::Drawing::Size(161, 42);
			this->label75->TabIndex = 6;
			this->label75->Text = L"عدد الطلاب";
			// 
			// pictureBox13
			// 
			this->pictureBox13->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox13.Image")));
			this->pictureBox13->Location = System::Drawing::Point(219, 4);
			this->pictureBox13->Name = L"pictureBox13";
			this->pictureBox13->Size = System::Drawing::Size(112, 123);
			this->pictureBox13->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox13->TabIndex = 5;
			this->pictureBox13->TabStop = false;
			// 
			// panel18
			// 
			this->panel18->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel18->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel18->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel18->Controls->Add(this->label76);
			this->panel18->Controls->Add(this->label77);
			this->panel18->Controls->Add(this->label79);
			this->panel18->Controls->Add(this->label80);
			this->panel18->Controls->Add(this->pictureBox14);
			this->panel18->Location = System::Drawing::Point(0, 138);
			this->panel18->Margin = System::Windows::Forms::Padding(0);
			this->panel18->Name = L"panel18";
			this->panel18->Size = System::Drawing::Size(344, 138);
			this->panel18->TabIndex = 2;
			// 
			// label76
			// 
			this->label76->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label76->AutoSize = true;
			this->label76->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label76->ForeColor = System::Drawing::Color::Black;
			this->label76->Location = System::Drawing::Point(8, 13);
			this->label76->Name = L"label76";
			this->label76->Padding = System::Windows::Forms::Padding(5);
			this->label76->Size = System::Drawing::Size(193, 36);
			this->label76->TabIndex = 10;
			this->label76->Text = L"الصنف :شريعة اسلامية";
			// 
			// label77
			// 
			this->label77->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label77->AutoSize = true;
			this->label77->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label77->ForeColor = System::Drawing::Color::Black;
			this->label77->Location = System::Drawing::Point(31, 55);
			this->label77->Name = L"label77";
			this->label77->Padding = System::Windows::Forms::Padding(5);
			this->label77->Size = System::Drawing::Size(163, 36);
			this->label77->TabIndex = 9;
			this->label77->Text = L"عدد الكتب:1000";
			// 
			// label79
			// 
			this->label79->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label79->AutoSize = true;
			this->label79->BackColor = System::Drawing::Color::Cyan;
			this->label79->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label79->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label79->Location = System::Drawing::Point(37, 298);
			this->label79->Name = L"label79";
			this->label79->Size = System::Drawing::Size(62, 30);
			this->label79->TabIndex = 7;
			this->label79->Text = L"100";
			// 
			// label80
			// 
			this->label80->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label80->AutoSize = true;
			this->label80->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label80->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label80->Location = System::Drawing::Point(119, 369);
			this->label80->Name = L"label80";
			this->label80->Size = System::Drawing::Size(161, 42);
			this->label80->TabIndex = 6;
			this->label80->Text = L"عدد الطلاب";
			// 
			// pictureBox14
			// 
			this->pictureBox14->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox14.Image")));
			this->pictureBox14->Location = System::Drawing::Point(219, 4);
			this->pictureBox14->Name = L"pictureBox14";
			this->pictureBox14->Size = System::Drawing::Size(112, 123);
			this->pictureBox14->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox14->TabIndex = 5;
			this->pictureBox14->TabStop = false;
			// 
			// panel19
			// 
			this->panel19->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel19->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel19->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel19->Controls->Add(this->label81);
			this->panel19->Controls->Add(this->label82);
			this->panel19->Controls->Add(this->label84);
			this->panel19->Controls->Add(this->label85);
			this->panel19->Controls->Add(this->pictureBox15);
			this->panel19->Location = System::Drawing::Point(344, 138);
			this->panel19->Margin = System::Windows::Forms::Padding(0);
			this->panel19->Name = L"panel19";
			this->panel19->Size = System::Drawing::Size(344, 138);
			this->panel19->TabIndex = 3;
			// 
			// label81
			// 
			this->label81->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label81->AutoSize = true;
			this->label81->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label81->ForeColor = System::Drawing::Color::Black;
			this->label81->Location = System::Drawing::Point(23, 13);
			this->label81->Name = L"label81";
			this->label81->Padding = System::Windows::Forms::Padding(5);
			this->label81->Size = System::Drawing::Size(121, 36);
			this->label81->TabIndex = 10;
			this->label81->Text = L"الصنف:تاريخ";
			// 
			// label82
			// 
			this->label82->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label82->AutoSize = true;
			this->label82->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label82->ForeColor = System::Drawing::Color::Black;
			this->label82->Location = System::Drawing::Point(16, 55);
			this->label82->Name = L"label82";
			this->label82->Padding = System::Windows::Forms::Padding(5);
			this->label82->Size = System::Drawing::Size(148, 36);
			this->label82->TabIndex = 9;
			this->label82->Text = L"عدد الكتب:590";
			// 
			// label84
			// 
			this->label84->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label84->AutoSize = true;
			this->label84->BackColor = System::Drawing::Color::Cyan;
			this->label84->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label84->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label84->Location = System::Drawing::Point(37, 298);
			this->label84->Name = L"label84";
			this->label84->Size = System::Drawing::Size(62, 30);
			this->label84->TabIndex = 7;
			this->label84->Text = L"100";
			// 
			// label85
			// 
			this->label85->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label85->AutoSize = true;
			this->label85->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label85->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label85->Location = System::Drawing::Point(119, 369);
			this->label85->Name = L"label85";
			this->label85->Size = System::Drawing::Size(161, 42);
			this->label85->TabIndex = 6;
			this->label85->Text = L"عدد الطلاب";
			// 
			// pictureBox15
			// 
			this->pictureBox15->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox15.Image")));
			this->pictureBox15->Location = System::Drawing::Point(219, 4);
			this->pictureBox15->Name = L"pictureBox15";
			this->pictureBox15->Size = System::Drawing::Size(112, 123);
			this->pictureBox15->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox15->TabIndex = 5;
			this->pictureBox15->TabStop = false;
			// 
			// label12
			// 
			this->label12->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->label12->AutoSize = true;
			this->label12->BackColor = System::Drawing::Color::AliceBlue;
			this->label12->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label12->Font = (gcnew System::Drawing::Font(L"Eras Medium ITC", 24, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label12->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label12->Location = System::Drawing::Point(422, 3);
			this->label12->Name = L"label12";
			this->label12->Padding = System::Windows::Forms::Padding(5);
			this->label12->Size = System::Drawing::Size(148, 58);
			this->label12->TabIndex = 7;
			this->label12->Text = L"الأصناف";
			// 
			// pn_books
			// 
			this->pn_books->Controls->Add(this->panel9);
			this->pn_books->Controls->Add(this->flowLayoutPanel4);
			this->pn_books->Controls->Add(this->label13);
			this->pn_books->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_books->Location = System::Drawing::Point(0, 0);
			this->pn_books->Name = L"pn_books";
			this->pn_books->Size = System::Drawing::Size(992, 682);
			this->pn_books->TabIndex = 2;
			// 
			// panel9
			// 
			this->panel9->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel9->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel9->Controls->Add(this->button13);
			this->panel9->Controls->Add(this->button17);
			this->panel9->Controls->Add(this->button18);
			this->panel9->Controls->Add(this->button19);
			this->panel9->Location = System::Drawing::Point(0, 563);
			this->panel9->Name = L"panel9";
			this->panel9->Size = System::Drawing::Size(991, 119);
			this->panel9->TabIndex = 11;
			// 
			// button13
			// 
			this->button13->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button13->BackColor = System::Drawing::Color::LightBlue;
			this->button13->FlatAppearance->BorderSize = 0;
			this->button13->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button13->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button13->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button13->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button13.Image")));
			this->button13->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button13->Location = System::Drawing::Point(298, 28);
			this->button13->Name = L"button13";
			this->button13->Size = System::Drawing::Size(186, 72);
			this->button13->TabIndex = 7;
			this->button13->Text = L"تعديل";
			this->button13->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button13->UseVisualStyleBackColor = false;
			// 
			// button17
			// 
			this->button17->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button17->BackColor = System::Drawing::Color::LightBlue;
			this->button17->FlatAppearance->BorderSize = 0;
			this->button17->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button17->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button17->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button17->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button17.Image")));
			this->button17->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button17->Location = System::Drawing::Point(503, 28);
			this->button17->Name = L"button17";
			this->button17->Size = System::Drawing::Size(186, 72);
			this->button17->TabIndex = 5;
			this->button17->Text = L"حذف";
			this->button17->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button17->UseVisualStyleBackColor = false;
			// 
			// button18
			// 
			this->button18->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button18->BackColor = System::Drawing::Color::LightBlue;
			this->button18->FlatAppearance->BorderSize = 0;
			this->button18->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button18->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button18->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button18->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button18.Image")));
			this->button18->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button18->Location = System::Drawing::Point(93, 28);
			this->button18->Name = L"button18";
			this->button18->Size = System::Drawing::Size(186, 72);
			this->button18->TabIndex = 4;
			this->button18->Text = L"تفاصيل";
			this->button18->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button18->UseVisualStyleBackColor = false;
			// 
			// button19
			// 
			this->button19->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button19->BackColor = System::Drawing::Color::LightBlue;
			this->button19->FlatAppearance->BorderSize = 0;
			this->button19->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button19->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button19->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button19->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button19.Image")));
			this->button19->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button19->Location = System::Drawing::Point(708, 28);
			this->button19->Name = L"button19";
			this->button19->Size = System::Drawing::Size(186, 72);
			this->button19->TabIndex = 3;
			this->button19->Text = L"أضافة";
			this->button19->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button19->UseVisualStyleBackColor = false;
			this->button19->Click += gcnew System::EventHandler(this, &MyForm::button19_Click);
			// 
			// flowLayoutPanel4
			// 
			this->flowLayoutPanel4->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->flowLayoutPanel4->Controls->Add(this->panel10);
			this->flowLayoutPanel4->Controls->Add(this->panel11);
			this->flowLayoutPanel4->Controls->Add(this->panel12);
			this->flowLayoutPanel4->Controls->Add(this->panel14);
			this->flowLayoutPanel4->Location = System::Drawing::Point(-1, 64);
			this->flowLayoutPanel4->Name = L"flowLayoutPanel4";
			this->flowLayoutPanel4->Size = System::Drawing::Size(992, 501);
			this->flowLayoutPanel4->TabIndex = 10;
			// 
			// panel10
			// 
			this->panel10->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel10->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel10->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel10->Controls->Add(this->label46);
			this->panel10->Controls->Add(this->label53);
			this->panel10->Controls->Add(this->label54);
			this->panel10->Controls->Add(this->label55);
			this->panel10->Controls->Add(this->label56);
			this->panel10->Controls->Add(this->pictureBox8);
			this->panel10->Location = System::Drawing::Point(0, 0);
			this->panel10->Margin = System::Windows::Forms::Padding(0);
			this->panel10->Name = L"panel10";
			this->panel10->Size = System::Drawing::Size(344, 138);
			this->panel10->TabIndex = 0;
			// 
			// label46
			// 
			this->label46->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label46->AutoSize = true;
			this->label46->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label46->ForeColor = System::Drawing::Color::Black;
			this->label46->Location = System::Drawing::Point(16, 91);
			this->label46->Name = L"label46";
			this->label46->Padding = System::Windows::Forms::Padding(5);
			this->label46->Size = System::Drawing::Size(156, 36);
			this->label46->TabIndex = 10;
			this->label46->Text = L"صنف الكتاب:علوم";
			// 
			// label53
			// 
			this->label53->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label53->AutoSize = true;
			this->label53->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label53->ForeColor = System::Drawing::Color::Black;
			this->label53->Location = System::Drawing::Point(16, 55);
			this->label53->Name = L"label53";
			this->label53->Padding = System::Windows::Forms::Padding(5);
			this->label53->Size = System::Drawing::Size(165, 36);
			this->label53->TabIndex = 9;
			this->label53->Text = L"رقم الكتاب:4656";
			// 
			// label54
			// 
			this->label54->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label54->AutoSize = true;
			this->label54->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label54->ForeColor = System::Drawing::Color::Black;
			this->label54->Location = System::Drawing::Point(14, 13);
			this->label54->Name = L"label54";
			this->label54->Padding = System::Windows::Forms::Padding(5);
			this->label54->Size = System::Drawing::Size(166, 36);
			this->label54->TabIndex = 8;
			this->label54->Text = L"اسم الكتاب:الهندسة ";
			// 
			// label55
			// 
			this->label55->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label55->AutoSize = true;
			this->label55->BackColor = System::Drawing::Color::Cyan;
			this->label55->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label55->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label55->Location = System::Drawing::Point(37, 298);
			this->label55->Name = L"label55";
			this->label55->Size = System::Drawing::Size(62, 30);
			this->label55->TabIndex = 7;
			this->label55->Text = L"100";
			// 
			// label56
			// 
			this->label56->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label56->AutoSize = true;
			this->label56->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label56->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label56->Location = System::Drawing::Point(119, 369);
			this->label56->Name = L"label56";
			this->label56->Size = System::Drawing::Size(161, 42);
			this->label56->TabIndex = 6;
			this->label56->Text = L"عدد الطلاب";
			// 
			// pictureBox8
			// 
			this->pictureBox8->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox8.Image")));
			this->pictureBox8->Location = System::Drawing::Point(219, 4);
			this->pictureBox8->Name = L"pictureBox8";
			this->pictureBox8->Size = System::Drawing::Size(112, 123);
			this->pictureBox8->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox8->TabIndex = 5;
			this->pictureBox8->TabStop = false;
			// 
			// panel11
			// 
			this->panel11->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel11->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel11->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel11->Controls->Add(this->label47);
			this->panel11->Controls->Add(this->label48);
			this->panel11->Controls->Add(this->label49);
			this->panel11->Controls->Add(this->label50);
			this->panel11->Controls->Add(this->label51);
			this->panel11->Controls->Add(this->pictureBox9);
			this->panel11->Location = System::Drawing::Point(344, 0);
			this->panel11->Margin = System::Windows::Forms::Padding(0);
			this->panel11->Name = L"panel11";
			this->panel11->Size = System::Drawing::Size(344, 138);
			this->panel11->TabIndex = 1;
			// 
			// label47
			// 
			this->label47->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label47->AutoSize = true;
			this->label47->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label47->ForeColor = System::Drawing::Color::Black;
			this->label47->Location = System::Drawing::Point(33, 85);
			this->label47->Name = L"label47";
			this->label47->Padding = System::Windows::Forms::Padding(5);
			this->label47->Size = System::Drawing::Size(156, 36);
			this->label47->TabIndex = 10;
			this->label47->Text = L"صنف الكتاب:علوم";
			// 
			// label48
			// 
			this->label48->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label48->AutoSize = true;
			this->label48->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label48->ForeColor = System::Drawing::Color::Black;
			this->label48->Location = System::Drawing::Point(30, 49);
			this->label48->Name = L"label48";
			this->label48->Padding = System::Windows::Forms::Padding(5);
			this->label48->Size = System::Drawing::Size(151, 36);
			this->label48->TabIndex = 9;
			this->label48->Text = L"رقم الكتاب:256";
			// 
			// label49
			// 
			this->label49->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label49->AutoSize = true;
			this->label49->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label49->ForeColor = System::Drawing::Color::Black;
			this->label49->Location = System::Drawing::Point(23, 4);
			this->label49->Name = L"label49";
			this->label49->Padding = System::Windows::Forms::Padding(5);
			this->label49->Size = System::Drawing::Size(181, 36);
			this->label49->TabIndex = 8;
			this->label49->Text = L"اسم الكتاب:الحيوانات ";
			// 
			// label50
			// 
			this->label50->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label50->AutoSize = true;
			this->label50->BackColor = System::Drawing::Color::Cyan;
			this->label50->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label50->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label50->Location = System::Drawing::Point(37, 298);
			this->label50->Name = L"label50";
			this->label50->Size = System::Drawing::Size(62, 30);
			this->label50->TabIndex = 7;
			this->label50->Text = L"100";
			// 
			// label51
			// 
			this->label51->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label51->AutoSize = true;
			this->label51->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label51->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label51->Location = System::Drawing::Point(119, 369);
			this->label51->Name = L"label51";
			this->label51->Size = System::Drawing::Size(161, 42);
			this->label51->TabIndex = 6;
			this->label51->Text = L"عدد الطلاب";
			// 
			// pictureBox9
			// 
			this->pictureBox9->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox9.Image")));
			this->pictureBox9->Location = System::Drawing::Point(219, 4);
			this->pictureBox9->Name = L"pictureBox9";
			this->pictureBox9->Size = System::Drawing::Size(112, 123);
			this->pictureBox9->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox9->TabIndex = 5;
			this->pictureBox9->TabStop = false;
			// 
			// panel12
			// 
			this->panel12->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel12->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel12->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel12->Controls->Add(this->label52);
			this->panel12->Controls->Add(this->label57);
			this->panel12->Controls->Add(this->label58);
			this->panel12->Controls->Add(this->label59);
			this->panel12->Controls->Add(this->label60);
			this->panel12->Controls->Add(this->pictureBox10);
			this->panel12->Location = System::Drawing::Point(0, 138);
			this->panel12->Margin = System::Windows::Forms::Padding(0);
			this->panel12->Name = L"panel12";
			this->panel12->Size = System::Drawing::Size(344, 138);
			this->panel12->TabIndex = 2;
			// 
			// label52
			// 
			this->label52->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label52->AutoSize = true;
			this->label52->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label52->ForeColor = System::Drawing::Color::Black;
			this->label52->Location = System::Drawing::Point(16, 91);
			this->label52->Name = L"label52";
			this->label52->Padding = System::Windows::Forms::Padding(5);
			this->label52->Size = System::Drawing::Size(140, 36);
			this->label52->TabIndex = 10;
			this->label52->Text = L"صنف الكتاب:فن";
			// 
			// label57
			// 
			this->label57->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label57->AutoSize = true;
			this->label57->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label57->ForeColor = System::Drawing::Color::Black;
			this->label57->Location = System::Drawing::Point(16, 55);
			this->label57->Name = L"label57";
			this->label57->Padding = System::Windows::Forms::Padding(5);
			this->label57->Size = System::Drawing::Size(166, 36);
			this->label57->TabIndex = 9;
			this->label57->Text = L"رقم الكتاب:8256";
			// 
			// label58
			// 
			this->label58->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label58->AutoSize = true;
			this->label58->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label58->ForeColor = System::Drawing::Color::Black;
			this->label58->Location = System::Drawing::Point(14, 13);
			this->label58->Name = L"label58";
			this->label58->Padding = System::Windows::Forms::Padding(5);
			this->label58->Size = System::Drawing::Size(143, 36);
			this->label58->TabIndex = 8;
			this->label58->Text = L"اسم الكتاب:رسم ";
			// 
			// label59
			// 
			this->label59->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label59->AutoSize = true;
			this->label59->BackColor = System::Drawing::Color::Cyan;
			this->label59->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label59->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label59->Location = System::Drawing::Point(37, 298);
			this->label59->Name = L"label59";
			this->label59->Size = System::Drawing::Size(62, 30);
			this->label59->TabIndex = 7;
			this->label59->Text = L"100";
			// 
			// label60
			// 
			this->label60->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label60->AutoSize = true;
			this->label60->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label60->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label60->Location = System::Drawing::Point(119, 369);
			this->label60->Name = L"label60";
			this->label60->Size = System::Drawing::Size(161, 42);
			this->label60->TabIndex = 6;
			this->label60->Text = L"عدد الطلاب";
			// 
			// pictureBox10
			// 
			this->pictureBox10->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox10.Image")));
			this->pictureBox10->Location = System::Drawing::Point(219, 4);
			this->pictureBox10->Name = L"pictureBox10";
			this->pictureBox10->Size = System::Drawing::Size(112, 123);
			this->pictureBox10->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox10->TabIndex = 5;
			this->pictureBox10->TabStop = false;
			// 
			// panel14
			// 
			this->panel14->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel14->BackColor = System::Drawing::Color::PaleTurquoise;
			this->panel14->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel14->Controls->Add(this->label61);
			this->panel14->Controls->Add(this->label62);
			this->panel14->Controls->Add(this->label63);
			this->panel14->Controls->Add(this->label64);
			this->panel14->Controls->Add(this->label65);
			this->panel14->Controls->Add(this->pictureBox11);
			this->panel14->Location = System::Drawing::Point(344, 138);
			this->panel14->Margin = System::Windows::Forms::Padding(0);
			this->panel14->Name = L"panel14";
			this->panel14->Size = System::Drawing::Size(344, 138);
			this->panel14->TabIndex = 3;
			// 
			// label61
			// 
			this->label61->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label61->AutoSize = true;
			this->label61->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label61->ForeColor = System::Drawing::Color::Black;
			this->label61->Location = System::Drawing::Point(16, 91);
			this->label61->Name = L"label61";
			this->label61->Padding = System::Windows::Forms::Padding(5);
			this->label61->Size = System::Drawing::Size(156, 36);
			this->label61->TabIndex = 10;
			this->label61->Text = L"صنف الكتاب:علوم";
			// 
			// label62
			// 
			this->label62->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label62->AutoSize = true;
			this->label62->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label62->ForeColor = System::Drawing::Color::Black;
			this->label62->Location = System::Drawing::Point(16, 55);
			this->label62->Name = L"label62";
			this->label62->Padding = System::Windows::Forms::Padding(5);
			this->label62->Size = System::Drawing::Size(151, 36);
			this->label62->TabIndex = 9;
			this->label62->Text = L"رقم الكتاب:486";
			// 
			// label63
			// 
			this->label63->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label63->AutoSize = true;
			this->label63->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label63->ForeColor = System::Drawing::Color::Black;
			this->label63->Location = System::Drawing::Point(14, 13);
			this->label63->Name = L"label63";
			this->label63->Padding = System::Windows::Forms::Padding(5);
			this->label63->Size = System::Drawing::Size(150, 36);
			this->label63->TabIndex = 8;
			this->label63->Text = L"اسم الكتاب:احياء ";
			// 
			// label64
			// 
			this->label64->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label64->AutoSize = true;
			this->label64->BackColor = System::Drawing::Color::Cyan;
			this->label64->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label64->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label64->Location = System::Drawing::Point(37, 298);
			this->label64->Name = L"label64";
			this->label64->Size = System::Drawing::Size(62, 30);
			this->label64->TabIndex = 7;
			this->label64->Text = L"100";
			// 
			// label65
			// 
			this->label65->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label65->AutoSize = true;
			this->label65->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label65->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label65->Location = System::Drawing::Point(119, 369);
			this->label65->Name = L"label65";
			this->label65->Size = System::Drawing::Size(161, 42);
			this->label65->TabIndex = 6;
			this->label65->Text = L"عدد الطلاب";
			// 
			// pictureBox11
			// 
			this->pictureBox11->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox11.Image")));
			this->pictureBox11->Location = System::Drawing::Point(219, 4);
			this->pictureBox11->Name = L"pictureBox11";
			this->pictureBox11->Size = System::Drawing::Size(112, 123);
			this->pictureBox11->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox11->TabIndex = 5;
			this->pictureBox11->TabStop = false;
			// 
			// label13
			// 
			this->label13->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->label13->AutoSize = true;
			this->label13->BackColor = System::Drawing::Color::AliceBlue;
			this->label13->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label13->Font = (gcnew System::Drawing::Font(L"Eras Medium ITC", 24, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label13->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label13->Location = System::Drawing::Point(444, 3);
			this->label13->Name = L"label13";
			this->label13->Padding = System::Windows::Forms::Padding(5);
			this->label13->Size = System::Drawing::Size(105, 58);
			this->label13->TabIndex = 7;
			this->label13->Text = L"الكتب";
			// 
			// pn_stu
			// 
			this->pn_stu->Controls->Add(this->panel13);
			this->pn_stu->Controls->Add(this->label14);
			this->pn_stu->Controls->Add(this->flowLayoutPanel3);
			this->pn_stu->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_stu->Location = System::Drawing::Point(0, 0);
			this->pn_stu->Name = L"pn_stu";
			this->pn_stu->Size = System::Drawing::Size(992, 682);
			this->pn_stu->TabIndex = 1;
			// 
			// panel13
			// 
			this->panel13->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel13->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel13->Controls->Add(this->button11);
			this->panel13->Controls->Add(this->button14);
			this->panel13->Controls->Add(this->button15);
			this->panel13->Controls->Add(this->button16);
			this->panel13->Location = System::Drawing::Point(1, 563);
			this->panel13->Name = L"panel13";
			this->panel13->Size = System::Drawing::Size(991, 119);
			this->panel13->TabIndex = 9;
			// 
			// button11
			// 
			this->button11->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button11->BackColor = System::Drawing::Color::LightBlue;
			this->button11->FlatAppearance->BorderSize = 0;
			this->button11->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button11->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button11->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button11->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button11.Image")));
			this->button11->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button11->Location = System::Drawing::Point(298, 28);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(186, 72);
			this->button11->TabIndex = 7;
			this->button11->Text = L"تعديل";
			this->button11->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button11->UseVisualStyleBackColor = false;
			// 
			// button14
			// 
			this->button14->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button14->BackColor = System::Drawing::Color::LightBlue;
			this->button14->FlatAppearance->BorderSize = 0;
			this->button14->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button14->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button14->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button14->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button14.Image")));
			this->button14->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button14->Location = System::Drawing::Point(503, 28);
			this->button14->Name = L"button14";
			this->button14->Size = System::Drawing::Size(186, 72);
			this->button14->TabIndex = 5;
			this->button14->Text = L"حذف";
			this->button14->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button14->UseVisualStyleBackColor = false;
			// 
			// button15
			// 
			this->button15->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button15->BackColor = System::Drawing::Color::LightBlue;
			this->button15->FlatAppearance->BorderSize = 0;
			this->button15->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button15->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button15->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button15->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button15.Image")));
			this->button15->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button15->Location = System::Drawing::Point(93, 28);
			this->button15->Name = L"button15";
			this->button15->Size = System::Drawing::Size(186, 72);
			this->button15->TabIndex = 4;
			this->button15->Text = L"تفاصيل";
			this->button15->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button15->UseVisualStyleBackColor = false;
			// 
			// button16
			// 
			this->button16->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button16->BackColor = System::Drawing::Color::LightBlue;
			this->button16->FlatAppearance->BorderSize = 0;
			this->button16->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button16->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button16->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button16->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button16.Image")));
			this->button16->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button16->Location = System::Drawing::Point(708, 28);
			this->button16->Name = L"button16";
			this->button16->Size = System::Drawing::Size(186, 72);
			this->button16->TabIndex = 3;
			this->button16->Text = L"أضافة";
			this->button16->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button16->UseVisualStyleBackColor = false;
			this->button16->Click += gcnew System::EventHandler(this, &MyForm::button16_Click);
			// 
			// label14
			// 
			this->label14->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->label14->AutoSize = true;
			this->label14->BackColor = System::Drawing::Color::AliceBlue;
			this->label14->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label14->Font = (gcnew System::Drawing::Font(L"Eras Medium ITC", 24, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label14->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label14->Location = System::Drawing::Point(433, 3);
			this->label14->Name = L"label14";
			this->label14->Padding = System::Windows::Forms::Padding(5);
			this->label14->Size = System::Drawing::Size(126, 58);
			this->label14->TabIndex = 7;
			this->label14->Text = L"الطلاب";
			// 
			// flowLayoutPanel3
			// 
			this->flowLayoutPanel3->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->flowLayoutPanel3->Controls->Add(this->panel8);
			this->flowLayoutPanel3->Location = System::Drawing::Point(0, 64);
			this->flowLayoutPanel3->Name = L"flowLayoutPanel3";
			this->flowLayoutPanel3->Size = System::Drawing::Size(992, 501);
			this->flowLayoutPanel3->TabIndex = 8;
			// 
			// panel8
			// 
			this->panel8->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->panel8->BackColor = System::Drawing::Color::PowderBlue;
			this->panel8->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel8->Controls->Add(this->label45);
			this->panel8->Controls->Add(this->label44);
			this->panel8->Controls->Add(this->label43);
			this->panel8->Controls->Add(this->label42);
			this->panel8->Controls->Add(this->label41);
			this->panel8->Controls->Add(this->label40);
			this->panel8->Controls->Add(this->label39);
			this->panel8->Controls->Add(this->label35);
			this->panel8->Controls->Add(this->label36);
			this->panel8->Controls->Add(this->label37);
			this->panel8->Controls->Add(this->label38);
			this->panel8->Controls->Add(this->pictureBox7);
			this->panel8->Location = System::Drawing::Point(0, 0);
			this->panel8->Margin = System::Windows::Forms::Padding(0);
			this->panel8->Name = L"panel8";
			this->panel8->Size = System::Drawing::Size(994, 138);
			this->panel8->TabIndex = 0;
			// 
			// label45
			// 
			this->label45->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label45->AutoSize = true;
			this->label45->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label45->ForeColor = System::Drawing::Color::Black;
			this->label45->Location = System::Drawing::Point(92, 85);
			this->label45->Name = L"label45";
			this->label45->Padding = System::Windows::Forms::Padding(5);
			this->label45->Size = System::Drawing::Size(175, 36);
			this->label45->TabIndex = 16;
			this->label45->Text = L"مدة الأستعارة :يومين";
			// 
			// label44
			// 
			this->label44->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label44->AutoSize = true;
			this->label44->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label44->ForeColor = System::Drawing::Color::Black;
			this->label44->Location = System::Drawing::Point(114, 49);
			this->label44->Name = L"label44";
			this->label44->Padding = System::Windows::Forms::Padding(5);
			this->label44->Size = System::Drawing::Size(136, 36);
			this->label44->TabIndex = 15;
			this->label44->Text = L"اسم الكتاب:جافا";
			// 
			// label43
			// 
			this->label43->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label43->AutoSize = true;
			this->label43->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label43->ForeColor = System::Drawing::Color::Black;
			this->label43->Location = System::Drawing::Point(68, 4);
			this->label43->Name = L"label43";
			this->label43->Padding = System::Windows::Forms::Padding(5);
			this->label43->Size = System::Drawing::Size(254, 36);
			this->label43->TabIndex = 14;
			this->label43->Text = L"رقم الهاتف:0798525184";
			// 
			// label42
			// 
			this->label42->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label42->AutoSize = true;
			this->label42->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label42->ForeColor = System::Drawing::Color::Black;
			this->label42->Location = System::Drawing::Point(408, 85);
			this->label42->Name = L"label42";
			this->label42->Padding = System::Windows::Forms::Padding(5);
			this->label42->Size = System::Drawing::Size(233, 36);
			this->label42->TabIndex = 13;
			this->label42->Text = L"الجامعة:جامعة الطفيلة التقنية";
			// 
			// label41
			// 
			this->label41->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label41->AutoSize = true;
			this->label41->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label41->ForeColor = System::Drawing::Color::Black;
			this->label41->Location = System::Drawing::Point(389, 49);
			this->label41->Name = L"label41";
			this->label41->Padding = System::Windows::Forms::Padding(5);
			this->label41->Size = System::Drawing::Size(236, 36);
			this->label41->TabIndex = 12;
			this->label41->Text = L"الرقم الجامعي :1258596";
			// 
			// label40
			// 
			this->label40->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label40->AutoSize = true;
			this->label40->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label40->ForeColor = System::Drawing::Color::Black;
			this->label40->Location = System::Drawing::Point(362, 4);
			this->label40->Name = L"label40";
			this->label40->Padding = System::Windows::Forms::Padding(5);
			this->label40->Size = System::Drawing::Size(268, 36);
			this->label40->TabIndex = 11;
			this->label40->Text = L"الرقم الوطني:2443521345";
			// 
			// label39
			// 
			this->label39->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label39->AutoSize = true;
			this->label39->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label39->ForeColor = System::Drawing::Color::Black;
			this->label39->Location = System::Drawing::Point(704, 80);
			this->label39->Name = L"label39";
			this->label39->Padding = System::Windows::Forms::Padding(5);
			this->label39->Size = System::Drawing::Size(134, 36);
			this->label39->TabIndex = 10;
			this->label39->Text = L"السكن :طبربور";
			// 
			// label35
			// 
			this->label35->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label35->AutoSize = true;
			this->label35->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label35->ForeColor = System::Drawing::Color::Black;
			this->label35->Location = System::Drawing::Point(729, 38);
			this->label35->Name = L"label35";
			this->label35->Padding = System::Windows::Forms::Padding(5);
			this->label35->Size = System::Drawing::Size(106, 36);
			this->label35->TabIndex = 9;
			this->label35->Text = L"العمر :22";
			// 
			// label36
			// 
			this->label36->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label36->AutoSize = true;
			this->label36->Font = (gcnew System::Drawing::Font(L"Elephant", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label36->ForeColor = System::Drawing::Color::Black;
			this->label36->Location = System::Drawing::Point(633, 2);
			this->label36->Name = L"label36";
			this->label36->Padding = System::Windows::Forms::Padding(5);
			this->label36->Size = System::Drawing::Size(212, 36);
			this->label36->TabIndex = 8;
			this->label36->Text = L"اسم الطالب:قصي الزغايبه";
			// 
			// label37
			// 
			this->label37->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label37->AutoSize = true;
			this->label37->BackColor = System::Drawing::Color::Cyan;
			this->label37->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label37->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label37->Location = System::Drawing::Point(362, 298);
			this->label37->Name = L"label37";
			this->label37->Size = System::Drawing::Size(62, 30);
			this->label37->TabIndex = 7;
			this->label37->Text = L"100";
			// 
			// label38
			// 
			this->label38->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label38->AutoSize = true;
			this->label38->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label38->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label38->Location = System::Drawing::Point(444, 369);
			this->label38->Name = L"label38";
			this->label38->Size = System::Drawing::Size(161, 42);
			this->label38->TabIndex = 6;
			this->label38->Text = L"عدد الطلاب";
			// 
			// pictureBox7
			// 
			this->pictureBox7->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox7.Image")));
			this->pictureBox7->Location = System::Drawing::Point(851, -2);
			this->pictureBox7->Name = L"pictureBox7";
			this->pictureBox7->Size = System::Drawing::Size(139, 138);
			this->pictureBox7->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox7->TabIndex = 5;
			this->pictureBox7->TabStop = false;
			// 
			// pn_home
			// 
			this->pn_home->Controls->Add(this->panel2);
			this->pn_home->Controls->Add(this->label9);
			this->pn_home->Controls->Add(this->flowLayoutPanel2);
			this->pn_home->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_home->Location = System::Drawing::Point(0, 0);
			this->pn_home->Name = L"pn_home";
			this->pn_home->Size = System::Drawing::Size(992, 682);
			this->pn_home->TabIndex = 0;
			// 
			// panel2
			// 
			this->panel2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel2->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel2->Controls->Add(this->button10);
			this->panel2->Controls->Add(this->button9);
			this->panel2->Controls->Add(this->button8);
			this->panel2->Controls->Add(this->button7);
			this->panel2->Controls->Add(this->button6);
			this->panel2->Location = System::Drawing::Point(0, 584);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(991, 98);
			this->panel2->TabIndex = 8;
			// 
			// button10
			// 
			this->button10->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button10->BackColor = System::Drawing::Color::LightBlue;
			this->button10->FlatAppearance->BorderSize = 0;
			this->button10->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button10->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button10->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button10->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button10.Image")));
			this->button10->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button10->Location = System::Drawing::Point(419, 18);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(148, 62);
			this->button10->TabIndex = 7;
			this->button10->Text = L"أضافة";
			this->button10->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button10->UseVisualStyleBackColor = false;
			this->button10->Click += gcnew System::EventHandler(this, &MyForm::button10_Click);
			// 
			// button9
			// 
			this->button9->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button9->BackColor = System::Drawing::Color::LightBlue;
			this->button9->FlatAppearance->BorderSize = 0;
			this->button9->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button9->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button9->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button9->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button9.Image")));
			this->button9->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button9->Location = System::Drawing::Point(17, 18);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(148, 62);
			this->button9->TabIndex = 6;
			this->button9->Text = L"أضافة";
			this->button9->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button9->UseVisualStyleBackColor = false;
			this->button9->Click += gcnew System::EventHandler(this, &MyForm::button9_Click);
			// 
			// button8
			// 
			this->button8->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button8->BackColor = System::Drawing::Color::LightBlue;
			this->button8->FlatAppearance->BorderSize = 0;
			this->button8->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button8->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button8->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button8->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button8.Image")));
			this->button8->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button8->Location = System::Drawing::Point(620, 18);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(148, 62);
			this->button8->TabIndex = 5;
			this->button8->Text = L"أضافة";
			this->button8->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &MyForm::button8_Click);
			// 
			// button7
			// 
			this->button7->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button7->BackColor = System::Drawing::Color::LightBlue;
			this->button7->FlatAppearance->BorderSize = 0;
			this->button7->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button7->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button7->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button7->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button7.Image")));
			this->button7->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button7->Location = System::Drawing::Point(218, 18);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(148, 62);
			this->button7->TabIndex = 4;
			this->button7->Text = L"أضافة";
			this->button7->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &MyForm::button7_Click);
			// 
			// button6
			// 
			this->button6->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button6->BackColor = System::Drawing::Color::LightBlue;
			this->button6->FlatAppearance->BorderSize = 0;
			this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button6->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->button6->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button6.Image")));
			this->button6->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button6->Location = System::Drawing::Point(821, 18);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(148, 62);
			this->button6->TabIndex = 3;
			this->button6->Text = L"أضافة";
			this->button6->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// label9
			// 
			this->label9->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::AliceBlue;
			this->label9->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label9->Font = (gcnew System::Drawing::Font(L"Eras Medium ITC", 24, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label9->Location = System::Drawing::Point(432, 3);
			this->label9->Name = L"label9";
			this->label9->Padding = System::Windows::Forms::Padding(5);
			this->label9->Size = System::Drawing::Size(138, 58);
			this->label9->TabIndex = 6;
			this->label9->Text = L"الرئيسية";
			// 
			// flowLayoutPanel2
			// 
			this->flowLayoutPanel2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->flowLayoutPanel2->Controls->Add(this->panel3);
			this->flowLayoutPanel2->Controls->Add(this->panel4);
			this->flowLayoutPanel2->Controls->Add(this->panel5);
			this->flowLayoutPanel2->Controls->Add(this->panel6);
			this->flowLayoutPanel2->Controls->Add(this->panel7);
			this->flowLayoutPanel2->Location = System::Drawing::Point(0, 68);
			this->flowLayoutPanel2->Name = L"flowLayoutPanel2";
			this->flowLayoutPanel2->Size = System::Drawing::Size(992, 510);
			this->flowLayoutPanel2->TabIndex = 7;
			// 
			// panel3
			// 
			this->panel3->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel3->BackColor = System::Drawing::Color::PowderBlue;
			this->panel3->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel3->Controls->Add(this->label28);
			this->panel3->Controls->Add(this->label27);
			this->panel3->Controls->Add(this->label16);
			this->panel3->Controls->Add(this->label15);
			this->panel3->Controls->Add(this->pictureBox2);
			this->panel3->Location = System::Drawing::Point(20, 20);
			this->panel3->Margin = System::Windows::Forms::Padding(20);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(281, 203);
			this->panel3->TabIndex = 0;
			// 
			// label28
			// 
			this->label28->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label28->AutoSize = true;
			this->label28->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label28->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->label28->Location = System::Drawing::Point(3, -3);
			this->label28->Name = L"label28";
			this->label28->Padding = System::Windows::Forms::Padding(5);
			this->label28->Size = System::Drawing::Size(92, 48);
			this->label28->TabIndex = 9;
			this->label28->Text = L"100";
			// 
			// label27
			// 
			this->label27->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label27->AutoSize = true;
			this->label27->Font = (gcnew System::Drawing::Font(L"Elephant", 24, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label27->ForeColor = System::Drawing::Color::Black;
			this->label27->Location = System::Drawing::Point(68, 81);
			this->label27->Name = L"label27";
			this->label27->Padding = System::Windows::Forms::Padding(5);
			this->label27->Size = System::Drawing::Size(206, 61);
			this->label27->TabIndex = 8;
			this->label27->Text = L"عدد الطلاب";
			// 
			// label16
			// 
			this->label16->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label16->AutoSize = true;
			this->label16->BackColor = System::Drawing::Color::Cyan;
			this->label16->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label16->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label16->Location = System::Drawing::Point(5, 330);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(62, 30);
			this->label16->TabIndex = 7;
			this->label16->Text = L"100";
			// 
			// label15
			// 
			this->label15->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label15->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label15->Location = System::Drawing::Point(87, 401);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(161, 42);
			this->label15->TabIndex = 6;
			this->label15->Text = L"عدد الطلاب";
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(173, -2);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(101, 80);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox2->TabIndex = 5;
			this->pictureBox2->TabStop = false;
			// 
			// panel4
			// 
			this->panel4->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel4->BackColor = System::Drawing::Color::PowderBlue;
			this->panel4->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel4->Controls->Add(this->label17);
			this->panel4->Controls->Add(this->label18);
			this->panel4->Controls->Add(this->label19);
			this->panel4->Controls->Add(this->label20);
			this->panel4->Controls->Add(this->pictureBox3);
			this->panel4->Location = System::Drawing::Point(341, 20);
			this->panel4->Margin = System::Windows::Forms::Padding(20);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(281, 203);
			this->panel4->TabIndex = 1;
			// 
			// label17
			// 
			this->label17->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label17->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->label17->Location = System::Drawing::Point(3, -3);
			this->label17->Name = L"label17";
			this->label17->Padding = System::Windows::Forms::Padding(5);
			this->label17->Size = System::Drawing::Size(98, 48);
			this->label17->TabIndex = 9;
			this->label17->Text = L"300";
			// 
			// label18
			// 
			this->label18->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label18->AutoSize = true;
			this->label18->Font = (gcnew System::Drawing::Font(L"Elephant", 24, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label18->ForeColor = System::Drawing::Color::Black;
			this->label18->Location = System::Drawing::Point(91, 81);
			this->label18->Name = L"label18";
			this->label18->Padding = System::Windows::Forms::Padding(5);
			this->label18->Size = System::Drawing::Size(183, 61);
			this->label18->TabIndex = 8;
			this->label18->Text = L"عدد الكتب";
			// 
			// label19
			// 
			this->label19->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label19->AutoSize = true;
			this->label19->BackColor = System::Drawing::Color::Cyan;
			this->label19->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label19->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label19->Location = System::Drawing::Point(5, 330);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(62, 30);
			this->label19->TabIndex = 7;
			this->label19->Text = L"100";
			// 
			// label20
			// 
			this->label20->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label20->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label20->Location = System::Drawing::Point(87, 401);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(161, 42);
			this->label20->TabIndex = 6;
			this->label20->Text = L"عدد الطلاب";
			// 
			// pictureBox3
			// 
			this->pictureBox3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image")));
			this->pictureBox3->Location = System::Drawing::Point(173, -2);
			this->pictureBox3->Name = L"pictureBox3";
			this->pictureBox3->Size = System::Drawing::Size(101, 80);
			this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox3->TabIndex = 5;
			this->pictureBox3->TabStop = false;
			// 
			// panel5
			// 
			this->panel5->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel5->BackColor = System::Drawing::Color::PowderBlue;
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel5->Controls->Add(this->label21);
			this->panel5->Controls->Add(this->label22);
			this->panel5->Controls->Add(this->label23);
			this->panel5->Controls->Add(this->label24);
			this->panel5->Controls->Add(this->pictureBox4);
			this->panel5->Location = System::Drawing::Point(662, 20);
			this->panel5->Margin = System::Windows::Forms::Padding(20);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(281, 203);
			this->panel5->TabIndex = 2;
			// 
			// label21
			// 
			this->label21->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label21->AutoSize = true;
			this->label21->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label21->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->label21->Location = System::Drawing::Point(3, -3);
			this->label21->Name = L"label21";
			this->label21->Padding = System::Windows::Forms::Padding(5);
			this->label21->Size = System::Drawing::Size(69, 48);
			this->label21->TabIndex = 9;
			this->label21->Text = L"55";
			// 
			// label22
			// 
			this->label22->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label22->AutoSize = true;
			this->label22->Font = (gcnew System::Drawing::Font(L"Elephant", 24, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label22->ForeColor = System::Drawing::Color::Black;
			this->label22->Location = System::Drawing::Point(63, 81);
			this->label22->Name = L"label22";
			this->label22->Padding = System::Windows::Forms::Padding(5);
			this->label22->Size = System::Drawing::Size(216, 61);
			this->label22->TabIndex = 8;
			this->label22->Text = L"عمليات البيع";
			// 
			// label23
			// 
			this->label23->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label23->AutoSize = true;
			this->label23->BackColor = System::Drawing::Color::Cyan;
			this->label23->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label23->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label23->Location = System::Drawing::Point(5, 330);
			this->label23->Name = L"label23";
			this->label23->Size = System::Drawing::Size(62, 30);
			this->label23->TabIndex = 7;
			this->label23->Text = L"100";
			// 
			// label24
			// 
			this->label24->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label24->AutoSize = true;
			this->label24->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label24->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label24->Location = System::Drawing::Point(87, 401);
			this->label24->Name = L"label24";
			this->label24->Size = System::Drawing::Size(161, 42);
			this->label24->TabIndex = 6;
			this->label24->Text = L"عدد الطلاب";
			// 
			// pictureBox4
			// 
			this->pictureBox4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox4.Image")));
			this->pictureBox4->Location = System::Drawing::Point(173, 3);
			this->pictureBox4->Name = L"pictureBox4";
			this->pictureBox4->Size = System::Drawing::Size(101, 75);
			this->pictureBox4->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox4->TabIndex = 5;
			this->pictureBox4->TabStop = false;
			// 
			// panel6
			// 
			this->panel6->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel6->BackColor = System::Drawing::Color::PowderBlue;
			this->panel6->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel6->Controls->Add(this->label25);
			this->panel6->Controls->Add(this->label26);
			this->panel6->Controls->Add(this->label29);
			this->panel6->Controls->Add(this->label30);
			this->panel6->Controls->Add(this->pictureBox5);
			this->panel6->Location = System::Drawing::Point(20, 263);
			this->panel6->Margin = System::Windows::Forms::Padding(20);
			this->panel6->Name = L"panel6";
			this->panel6->Size = System::Drawing::Size(281, 209);
			this->panel6->TabIndex = 3;
			// 
			// label25
			// 
			this->label25->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label25->AutoSize = true;
			this->label25->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label25->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->label25->Location = System::Drawing::Point(3, 0);
			this->label25->Name = L"label25";
			this->label25->Padding = System::Windows::Forms::Padding(5);
			this->label25->Size = System::Drawing::Size(71, 48);
			this->label25->TabIndex = 9;
			this->label25->Text = L"38";
			// 
			// label26
			// 
			this->label26->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label26->AutoSize = true;
			this->label26->Font = (gcnew System::Drawing::Font(L"Elephant", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label26->ForeColor = System::Drawing::Color::Black;
			this->label26->Location = System::Drawing::Point(9, 81);
			this->label26->Name = L"label26";
			this->label26->Padding = System::Windows::Forms::Padding(5);
			this->label26->Size = System::Drawing::Size(265, 57);
			this->label26->TabIndex = 8;
			this->label26->Text = L"عمليات الأستعارة";
			// 
			// label29
			// 
			this->label29->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label29->AutoSize = true;
			this->label29->BackColor = System::Drawing::Color::Cyan;
			this->label29->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label29->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label29->Location = System::Drawing::Point(5, 333);
			this->label29->Name = L"label29";
			this->label29->Size = System::Drawing::Size(62, 30);
			this->label29->TabIndex = 7;
			this->label29->Text = L"100";
			// 
			// label30
			// 
			this->label30->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label30->AutoSize = true;
			this->label30->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label30->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label30->Location = System::Drawing::Point(87, 404);
			this->label30->Name = L"label30";
			this->label30->Size = System::Drawing::Size(161, 42);
			this->label30->TabIndex = 6;
			this->label30->Text = L"عدد الطلاب";
			// 
			// pictureBox5
			// 
			this->pictureBox5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox5.Image")));
			this->pictureBox5->Location = System::Drawing::Point(173, -2);
			this->pictureBox5->Name = L"pictureBox5";
			this->pictureBox5->Size = System::Drawing::Size(101, 80);
			this->pictureBox5->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox5->TabIndex = 5;
			this->pictureBox5->TabStop = false;
			// 
			// panel7
			// 
			this->panel7->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel7->BackColor = System::Drawing::Color::PowderBlue;
			this->panel7->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel7->Controls->Add(this->label31);
			this->panel7->Controls->Add(this->label32);
			this->panel7->Controls->Add(this->label33);
			this->panel7->Controls->Add(this->label34);
			this->panel7->Controls->Add(this->pictureBox6);
			this->panel7->Location = System::Drawing::Point(341, 263);
			this->panel7->Margin = System::Windows::Forms::Padding(20);
			this->panel7->Name = L"panel7";
			this->panel7->Size = System::Drawing::Size(281, 209);
			this->panel7->TabIndex = 4;
			// 
			// label31
			// 
			this->label31->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label31->AutoSize = true;
			this->label31->Font = (gcnew System::Drawing::Font(L"Elephant", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label31->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->label31->Location = System::Drawing::Point(3, 0);
			this->label31->Name = L"label31";
			this->label31->Padding = System::Windows::Forms::Padding(5);
			this->label31->Size = System::Drawing::Size(98, 48);
			this->label31->TabIndex = 9;
			this->label31->Text = L"200";
			// 
			// label32
			// 
			this->label32->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->label32->AutoSize = true;
			this->label32->Font = (gcnew System::Drawing::Font(L"Elephant", 24, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label32->ForeColor = System::Drawing::Color::Black;
			this->label32->Location = System::Drawing::Point(49, 81);
			this->label32->Margin = System::Windows::Forms::Padding(3, 0, 0, 0);
			this->label32->Name = L"label32";
			this->label32->Padding = System::Windows::Forms::Padding(5, 5, 0, 5);
			this->label32->Size = System::Drawing::Size(225, 61);
			this->label32->TabIndex = 8;
			this->label32->Text = L"عدد الأصناف";
			// 
			// label33
			// 
			this->label33->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label33->AutoSize = true;
			this->label33->BackColor = System::Drawing::Color::Cyan;
			this->label33->Font = (gcnew System::Drawing::Font(L"Elephant", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label33->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label33->Location = System::Drawing::Point(5, 333);
			this->label33->Name = L"label33";
			this->label33->Size = System::Drawing::Size(62, 30);
			this->label33->TabIndex = 7;
			this->label33->Text = L"100";
			// 
			// label34
			// 
			this->label34->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->label34->AutoSize = true;
			this->label34->Font = (gcnew System::Drawing::Font(L"Elephant", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label34->ForeColor = System::Drawing::SystemColors::WindowText;
			this->label34->Location = System::Drawing::Point(87, 404);
			this->label34->Name = L"label34";
			this->label34->Size = System::Drawing::Size(161, 42);
			this->label34->TabIndex = 6;
			this->label34->Text = L"عدد الطلاب";
			// 
			// pictureBox6
			// 
			this->pictureBox6->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox6.Image")));
			this->pictureBox6->Location = System::Drawing::Point(173, -2);
			this->pictureBox6->Name = L"pictureBox6";
			this->pictureBox6->Size = System::Drawing::Size(101, 80);
			this->pictureBox6->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox6->TabIndex = 5;
			this->pictureBox6->TabStop = false;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(14, 27);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(50)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->ClientSize = System::Drawing::Size(1245, 804);
			this->Controls->Add(this->pn_con);
			this->Controls->Add(this->pn_nav_bar);
			this->Controls->Add(this->pn_st_bar);
			this->Controls->Add(this->pn_title_bar);
			this->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(5);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"LM";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->pn_title_bar->ResumeLayout(false);
			this->pn_title_bar->PerformLayout();
			this->pn_st_bar->ResumeLayout(false);
			this->pn_st_bar->PerformLayout();
			this->pn_nav_bar->ResumeLayout(false);
			this->flowLayoutPanel1->ResumeLayout(false);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->pn_con->ResumeLayout(false);
			this->pn_borrow->ResumeLayout(false);
			this->pn_borrow->PerformLayout();
			this->panel25->ResumeLayout(false);
			this->flowLayoutPanel7->ResumeLayout(false);
			this->panel26->ResumeLayout(false);
			this->panel26->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox20))->EndInit();
			this->panel27->ResumeLayout(false);
			this->panel27->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox21))->EndInit();
			this->panel28->ResumeLayout(false);
			this->panel28->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox22))->EndInit();
			this->panel29->ResumeLayout(false);
			this->panel29->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox23))->EndInit();
			this->pn_sell->ResumeLayout(false);
			this->pn_sell->PerformLayout();
			this->panel20->ResumeLayout(false);
			this->flowLayoutPanel6->ResumeLayout(false);
			this->panel21->ResumeLayout(false);
			this->panel21->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox16))->EndInit();
			this->panel22->ResumeLayout(false);
			this->panel22->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox17))->EndInit();
			this->panel23->ResumeLayout(false);
			this->panel23->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox18))->EndInit();
			this->panel24->ResumeLayout(false);
			this->panel24->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox19))->EndInit();
			this->pn_cat->ResumeLayout(false);
			this->pn_cat->PerformLayout();
			this->panel15->ResumeLayout(false);
			this->flowLayoutPanel5->ResumeLayout(false);
			this->panel16->ResumeLayout(false);
			this->panel16->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox12))->EndInit();
			this->panel17->ResumeLayout(false);
			this->panel17->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox13))->EndInit();
			this->panel18->ResumeLayout(false);
			this->panel18->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox14))->EndInit();
			this->panel19->ResumeLayout(false);
			this->panel19->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox15))->EndInit();
			this->pn_books->ResumeLayout(false);
			this->pn_books->PerformLayout();
			this->panel9->ResumeLayout(false);
			this->flowLayoutPanel4->ResumeLayout(false);
			this->panel10->ResumeLayout(false);
			this->panel10->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox8))->EndInit();
			this->panel11->ResumeLayout(false);
			this->panel11->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox9))->EndInit();
			this->panel12->ResumeLayout(false);
			this->panel12->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox10))->EndInit();
			this->panel14->ResumeLayout(false);
			this->panel14->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox11))->EndInit();
			this->pn_stu->ResumeLayout(false);
			this->pn_stu->PerformLayout();
			this->panel13->ResumeLayout(false);
			this->flowLayoutPanel3->ResumeLayout(false);
			this->panel8->ResumeLayout(false);
			this->panel8->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox7))->EndInit();
			this->pn_home->ResumeLayout(false);
			this->pn_home->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->flowLayoutPanel2->ResumeLayout(false);
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->EndInit();
			this->panel6->ResumeLayout(false);
			this->panel6->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox5))->EndInit();
			this->panel7->ResumeLayout(false);
			this->panel7->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox6))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void bu_home_Click(System::Object^ sender, System::EventArgs^ e) {
		pn_home->BringToFront();
	}
	private: System::Void bu_stu_Click(System::Object^ sender, System::EventArgs^ e) {
		pn_stu->BringToFront();
	}
	private: System::Void bu_books_Click(System::Object^ sender, System::EventArgs^ e) {
		pn_books->BringToFront();
	}
	private: System::Void bu_cat_Click(System::Object^ sender, System::EventArgs^ e) {
		pn_cat->BringToFront();
	}
	private: System::Void bu_sall_Click(System::Object^ sender, System::EventArgs^ e) {
		pn_sell->BringToFront();
	}
	private: System::Void bu_borrow_Click(System::Object^ sender, System::EventArgs^ e) {
		pn_borrow->BringToFront();
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		Environment::Exit(0);
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		this->WindowState = FormWindowState::Minimized;
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->WindowState == FormWindowState::Maximized) {
			this->WindowState = FormWindowState::Normal;
		}
		else
		{
			this->WindowState = FormWindowState::Maximized;
		}
	}
	private: System::Void button12_Click(System::Object^ sender, System::EventArgs^ e) {
		if (pn_nav_bar->Width == 253) {

			pn_nav_bar->Width = 60;

			bu_home->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			bu_stu->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			bu_borrow->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			bu_cat->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			bu_books->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			bu_sall->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
		}
		else if(pn_nav_bar->Width == 60)
		{
			pn_nav_bar->Width = 253;

		    bu_home->RightToLeft = System::Windows::Forms::RightToLeft::No;
			bu_stu->RightToLeft = System::Windows::Forms::RightToLeft::No;
			bu_borrow->RightToLeft = System::Windows::Forms::RightToLeft::No;
			bu_cat->RightToLeft = System::Windows::Forms::RightToLeft::No;
			bu_books->RightToLeft = System::Windows::Forms::RightToLeft::No;
			bu_sall->RightToLeft = System::Windows::Forms::RightToLeft::No;
		}
	}
		   

	private: System::Void button16_Click(System::Object^ sender, System::EventArgs^ e) {
		addstu^ frm1 = gcnew addstu;
		frm1->Show();	
	}
	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		addstu^ FG = gcnew addstu();
		FG->Show();
	}
	private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
		AddSAN^ FG = gcnew AddSAN();
		FG->Show();
	}

	private: System::Void button10_Click(System::Object^ sender, System::EventArgs^ e) {
		ADDAST3^ G = gcnew ADDAST3();
		G->Show();
	}
	private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
		AddBOOK^ OB = gcnew AddBOOK();
		OB->Show();
	}
	private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {
		AddSALE^ gh = gcnew AddSALE();
		gh->Show();
	}
	private: System::Void button19_Click(System::Object^ sender, System::EventArgs^ e) {
		AddBOOK^ OB1 = gcnew AddBOOK();
		OB1->Show();
	}
	private: System::Void button23_Click(System::Object^ sender, System::EventArgs^ e) {
		AddSAN^ FG = gcnew AddSAN();
		FG->Show();
	}

	private: System::Void button27_Click(System::Object^ sender, System::EventArgs^ e) {
		AddSALE^ gh = gcnew AddSALE();
		gh->Show();
	}
	private: System::Void button31_Click(System::Object^ sender, System::EventArgs^ e) {
		ADDAST3^ G = gcnew ADDAST3();
		G->Show();
	}
};
}
