#pragma once
#include <time.h>

namespace WinnerCardGame {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
    {
	public:
		void clearPlayer(int);
	private: System::Windows::Forms::Button^  p2Pass;
	public: 
	private: System::Windows::Forms::Button^  p3Pass;
	private: System::Windows::Forms::Button^  p4Pass;
	private: System::Windows::Forms::Button^  p1Pass;
	private: System::Windows::Forms::Button^  play3j;
	private: System::Windows::Forms::Button^  play3g;
	private: System::Windows::Forms::Label^  msgBox;
	private: System::Windows::Forms::Label^  p2noplay;
	private: System::Windows::Forms::Label^  p3noplay;
	private: System::Windows::Forms::Label^  p4noplay;
	private: System::Windows::Forms::Label^  p1noplay;


	private: System::Windows::Forms::Button^  ok;
	private: System::Windows::Forms::ToolStripMenuItem^  difficultyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  easyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  mediumToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  difficultToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  quitToolStripMenuItem;
	private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator1;
	private: System::Windows::Forms::ToolStripMenuItem^  statisticsToolStripMenuItem;
	private: System::Windows::Forms::Button^  button14;
	private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator2;


	public: 
		int SLEEP_SPEED;
	private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem1;
	public: 
	private: System::Windows::Forms::ToolStripMenuItem^  slowToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  moderateToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  fastToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  extremeToolStripMenuItem;
	private: System::Windows::Forms::Button^  button18;
			 clock_t lastClick;
		void passDifficulty(int);
		int wins, winsRow, winsRowMax, loses, levelDiff;
		bool passCardSelected;
	public: bool suggestPlaySelected;
	private:	void computerTurn(int, int);
		bool endGameUserSelect;
		void finishSwap();
		void userMustSelect(int);
		void swapCards();
		int winPosition;
		int whoWon;
	    int whoLost;

		void moveFirstGrader();
		//int p1Out, p2Out, p3Out, p4Out;
		void popUp(int);
		void resetPlayedCards();
		void removeCard(int);
		void setUpPlay(int);
		void resetCards();
		void gameOver(int);
		void showCards();
		void setCards(int);
		void playHand();
		void selectedCards(int);
		void launchMain();
		void fileIO();
    public:
		Form1(void)
		{
			InitializeComponent();
			this->KeyPreview = true;
            fileIO();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^  button1;
	protected:
	private: System::Windows::Forms::Button^  button2;
	private: System::Windows::Forms::Button^  button3;
	private: System::Windows::Forms::Button^  button4;
	private: System::Windows::Forms::Button^  button5;
	private: System::Windows::Forms::Button^  button6;
	private: System::Windows::Forms::Button^  button7;
	private: System::Windows::Forms::Button^  button8;
	private: System::Windows::Forms::Button^  button9;
	private: System::Windows::Forms::Button^  button10;
	private: System::Windows::Forms::Button^  button11;
	private: System::Windows::Forms::Button^  button12;



	private: System::Windows::Forms::Button^  button15;


	


	private: System::Windows::Forms::Button^  play1m;

	private: System::Windows::Forms::Button^  play1l;

	private: System::Windows::Forms::Button^  play1k;

	private: System::Windows::Forms::Button^  play1j;

	private: System::Windows::Forms::Button^  play1i;

	private: System::Windows::Forms::Button^  play1h;

	private: System::Windows::Forms::Button^  play1g;

	private: System::Windows::Forms::Button^  play1f;

	private: System::Windows::Forms::Button^  play1e;

	private: System::Windows::Forms::Button^  play1d;
	private: System::Windows::Forms::Button^  play1c;
	private: System::Windows::Forms::Button^  play1b;
	private: System::Windows::Forms::Button^  play1a;
	private: System::Windows::Forms::Button^  play2m;

	private: System::Windows::Forms::Button^  play2l;

	private: System::Windows::Forms::Button^  play2k;

	private: System::Windows::Forms::Button^  play2j;

	private: System::Windows::Forms::Button^  play2i;

	private: System::Windows::Forms::Button^  play2h;

	private: System::Windows::Forms::Button^  play2g;

	private: System::Windows::Forms::Button^  play2f;

	private: System::Windows::Forms::Button^  play2e;

	private: System::Windows::Forms::Button^  play2d;

	private: System::Windows::Forms::Button^  play2c;

	private: System::Windows::Forms::Button^  play2b;

	private: System::Windows::Forms::Button^  play2a;
	private: System::Windows::Forms::Button^  play3m;


private: System::Windows::Forms::Button^  play3l;

private: System::Windows::Forms::Button^  play3k;



private: System::Windows::Forms::Button^  play3i;

private: System::Windows::Forms::Button^  play3h;



private: System::Windows::Forms::Button^  play3f;

private: System::Windows::Forms::Button^  play3e;

private: System::Windows::Forms::Button^  play3d;

private: System::Windows::Forms::Button^  play3c;

private: System::Windows::Forms::Button^  play3b;

private: System::Windows::Forms::Button^  play3a;
private: System::Windows::Forms::Button^  play4m;


private: System::Windows::Forms::Button^  play4l;

private: System::Windows::Forms::Button^  play4k;

private: System::Windows::Forms::Button^  play4j;

private: System::Windows::Forms::Button^  play4i;

private: System::Windows::Forms::Button^  play4h;

private: System::Windows::Forms::Button^  play4g;

private: System::Windows::Forms::Button^  play4f;

private: System::Windows::Forms::Button^  play4e;

private: System::Windows::Forms::Button^  play4d;

private: System::Windows::Forms::Button^  play4c;

private: System::Windows::Forms::Button^  play4b;

private: System::Windows::Forms::Button^  play4a;
private: System::Windows::Forms::Button^  c1a;
private: System::Windows::Forms::Button^  c1b;
private: System::Windows::Forms::Button^  c1c;
private: System::Windows::Forms::Button^  c1f;




private: System::Windows::Forms::Button^  c1e;





private: System::Windows::Forms::Button^  c1d;
private: System::Windows::Forms::Button^  c2m;




private: System::Windows::Forms::Button^  c2l;

private: System::Windows::Forms::Button^  c2k;

private: System::Windows::Forms::Button^  c2j;

private: System::Windows::Forms::Button^  c2i;

private: System::Windows::Forms::Button^  c2h;

private: System::Windows::Forms::Button^  c2g;

private: System::Windows::Forms::Button^  c2f;

private: System::Windows::Forms::Button^  c2e;

private: System::Windows::Forms::Button^  c2d;

private: System::Windows::Forms::Button^  c2c;

private: System::Windows::Forms::Button^  c2b;

private: System::Windows::Forms::Button^  c2a;
private: System::Windows::Forms::Button^  c1l;


private: System::Windows::Forms::Button^  c1k;


private: System::Windows::Forms::Button^  c1j;


private: System::Windows::Forms::Button^  c1i;


private: System::Windows::Forms::Button^  c1h;


private: System::Windows::Forms::Button^  c1g;
private: System::Windows::Forms::Button^ FirstGrader;

private: System::Windows::Forms::Button^  c3m;






private: System::Windows::Forms::Button^  c3l;

private: System::Windows::Forms::Button^  c3k;

private: System::Windows::Forms::Button^  c3j;

private: System::Windows::Forms::Button^  c3i;

private: System::Windows::Forms::Button^  c3h;

private: System::Windows::Forms::Button^  c3g;

private: System::Windows::Forms::Button^  c3f;

private: System::Windows::Forms::Button^  c3e;

private: System::Windows::Forms::Button^  c3d;

private: System::Windows::Forms::Button^  c3c;

private: System::Windows::Forms::Button^  c3b;

private: System::Windows::Forms::Button^  c3a;
private: System::Windows::Forms::MenuStrip^  menuStrip1;
private: System::Windows::Forms::ToolStripMenuItem^  fileToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  dealNewToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  passToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  clearSelectedToolStripMenuItem;


private: System::Windows::Forms::ToolStripMenuItem^  helpToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  rulesToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  aboutToolStripMenuItem;
private: System::Windows::Forms::Button^  button16;
private: System::Windows::Forms::Button^  button17;
private: System::Windows::Forms::Button^  p2win;
private: System::Windows::Forms::Button^  p4win;
private: System::Windows::Forms::Button^  p3win;
private: System::Windows::Forms::Button^  p1win;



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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Form1::typeid));
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->button15 = (gcnew System::Windows::Forms::Button());
			this->play1m = (gcnew System::Windows::Forms::Button());
			this->play1l = (gcnew System::Windows::Forms::Button());
			this->play1k = (gcnew System::Windows::Forms::Button());
			this->play1j = (gcnew System::Windows::Forms::Button());
			this->play1i = (gcnew System::Windows::Forms::Button());
			this->play1h = (gcnew System::Windows::Forms::Button());
			this->play1g = (gcnew System::Windows::Forms::Button());
			this->play1f = (gcnew System::Windows::Forms::Button());
			this->play1e = (gcnew System::Windows::Forms::Button());
			this->play1d = (gcnew System::Windows::Forms::Button());
			this->play1c = (gcnew System::Windows::Forms::Button());
			this->play1b = (gcnew System::Windows::Forms::Button());
			this->play1a = (gcnew System::Windows::Forms::Button());
			this->play2m = (gcnew System::Windows::Forms::Button());
			this->play2l = (gcnew System::Windows::Forms::Button());
			this->play2k = (gcnew System::Windows::Forms::Button());
			this->play2j = (gcnew System::Windows::Forms::Button());
			this->play2i = (gcnew System::Windows::Forms::Button());
			this->play2h = (gcnew System::Windows::Forms::Button());
			this->play2g = (gcnew System::Windows::Forms::Button());
			this->play2f = (gcnew System::Windows::Forms::Button());
			this->play2e = (gcnew System::Windows::Forms::Button());
			this->play2d = (gcnew System::Windows::Forms::Button());
			this->play2c = (gcnew System::Windows::Forms::Button());
			this->play2b = (gcnew System::Windows::Forms::Button());
			this->play2a = (gcnew System::Windows::Forms::Button());
			this->play3m = (gcnew System::Windows::Forms::Button());
			this->play3l = (gcnew System::Windows::Forms::Button());
			this->play3k = (gcnew System::Windows::Forms::Button());
			this->play3i = (gcnew System::Windows::Forms::Button());
			this->play3h = (gcnew System::Windows::Forms::Button());
			this->play3f = (gcnew System::Windows::Forms::Button());
			this->play3e = (gcnew System::Windows::Forms::Button());
			this->play3d = (gcnew System::Windows::Forms::Button());
			this->play3c = (gcnew System::Windows::Forms::Button());
			this->play3b = (gcnew System::Windows::Forms::Button());
			this->play3a = (gcnew System::Windows::Forms::Button());
			this->play4m = (gcnew System::Windows::Forms::Button());
			this->play4l = (gcnew System::Windows::Forms::Button());
			this->play4k = (gcnew System::Windows::Forms::Button());
			this->play4j = (gcnew System::Windows::Forms::Button());
			this->play4i = (gcnew System::Windows::Forms::Button());
			this->play4h = (gcnew System::Windows::Forms::Button());
			this->play4g = (gcnew System::Windows::Forms::Button());
			this->play4f = (gcnew System::Windows::Forms::Button());
			this->play4e = (gcnew System::Windows::Forms::Button());
			this->play4d = (gcnew System::Windows::Forms::Button());
			this->play4c = (gcnew System::Windows::Forms::Button());
			this->play4b = (gcnew System::Windows::Forms::Button());
			this->play4a = (gcnew System::Windows::Forms::Button());
			this->c1a = (gcnew System::Windows::Forms::Button());
			this->c1b = (gcnew System::Windows::Forms::Button());
			this->c1c = (gcnew System::Windows::Forms::Button());
			this->c1f = (gcnew System::Windows::Forms::Button());
			this->c1e = (gcnew System::Windows::Forms::Button());
			this->c1d = (gcnew System::Windows::Forms::Button());
			this->c2m = (gcnew System::Windows::Forms::Button());
			this->c2l = (gcnew System::Windows::Forms::Button());
			this->c2k = (gcnew System::Windows::Forms::Button());
			this->c2j = (gcnew System::Windows::Forms::Button());
			this->c2i = (gcnew System::Windows::Forms::Button());
			this->c2h = (gcnew System::Windows::Forms::Button());
			this->c2g = (gcnew System::Windows::Forms::Button());
			this->c2f = (gcnew System::Windows::Forms::Button());
			this->c2e = (gcnew System::Windows::Forms::Button());
			this->c2d = (gcnew System::Windows::Forms::Button());
			this->c2c = (gcnew System::Windows::Forms::Button());
			this->c2b = (gcnew System::Windows::Forms::Button());
			this->c2a = (gcnew System::Windows::Forms::Button());
			this->c1l = (gcnew System::Windows::Forms::Button());
			this->c1k = (gcnew System::Windows::Forms::Button());
			this->c1j = (gcnew System::Windows::Forms::Button());
			this->c1i = (gcnew System::Windows::Forms::Button());
			this->c1h = (gcnew System::Windows::Forms::Button());
			this->c1g = (gcnew System::Windows::Forms::Button());
			this->FirstGrader = (gcnew System::Windows::Forms::Button());
			this->c3m = (gcnew System::Windows::Forms::Button());
			this->c3l = (gcnew System::Windows::Forms::Button());
			this->c3k = (gcnew System::Windows::Forms::Button());
			this->c3j = (gcnew System::Windows::Forms::Button());
			this->c3i = (gcnew System::Windows::Forms::Button());
			this->c3h = (gcnew System::Windows::Forms::Button());
			this->c3g = (gcnew System::Windows::Forms::Button());
			this->c3f = (gcnew System::Windows::Forms::Button());
			this->c3e = (gcnew System::Windows::Forms::Button());
			this->c3d = (gcnew System::Windows::Forms::Button());
			this->c3c = (gcnew System::Windows::Forms::Button());
			this->c3b = (gcnew System::Windows::Forms::Button());
			this->c3a = (gcnew System::Windows::Forms::Button());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->dealNewToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->passToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->clearSelectedToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator1 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->statisticsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->slowToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->moderateToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->fastToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->difficultyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->easyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->mediumToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->difficultToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->extremeToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator2 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->quitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->rulesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->aboutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->button16 = (gcnew System::Windows::Forms::Button());
			this->button17 = (gcnew System::Windows::Forms::Button());
			this->p2win = (gcnew System::Windows::Forms::Button());
			this->p4win = (gcnew System::Windows::Forms::Button());
			this->p3win = (gcnew System::Windows::Forms::Button());
			this->p1win = (gcnew System::Windows::Forms::Button());
			this->p2Pass = (gcnew System::Windows::Forms::Button());
			this->p3Pass = (gcnew System::Windows::Forms::Button());
			this->p4Pass = (gcnew System::Windows::Forms::Button());
			this->p1Pass = (gcnew System::Windows::Forms::Button());
			this->ok = (gcnew System::Windows::Forms::Button());
			this->play3j = (gcnew System::Windows::Forms::Button());
			this->play3g = (gcnew System::Windows::Forms::Button());
			this->msgBox = (gcnew System::Windows::Forms::Label());
			this->p2noplay = (gcnew System::Windows::Forms::Label());
			this->p3noplay = (gcnew System::Windows::Forms::Label());
			this->p4noplay = (gcnew System::Windows::Forms::Label());
			this->p1noplay = (gcnew System::Windows::Forms::Label());
			this->button14 = (gcnew System::Windows::Forms::Button());
			this->button18 = (gcnew System::Windows::Forms::Button());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::White;
			this->button1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button1.Image")));
			this->button1->Location = System::Drawing::Point(140, 400);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 98);
			this->button1->TabIndex = 0;
			this->button1->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::White;
			this->button2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button2.Image")));
			this->button2->Location = System::Drawing::Point(160, 400);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(75, 98);
			this->button2->TabIndex = 1;
			this->button2->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::White;
			this->button3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button3.Image")));
			this->button3->Location = System::Drawing::Point(180, 400);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(75, 98);
			this->button3->TabIndex = 2;
			this->button3->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::White;
			this->button4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button4.Image")));
			this->button4->Location = System::Drawing::Point(200, 400);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(75, 98);
			this->button4->TabIndex = 5;
			this->button4->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &Form1::button4_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::White;
			this->button5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button5.Image")));
			this->button5->Location = System::Drawing::Point(220, 400);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(75, 98);
			this->button5->TabIndex = 4;
			this->button5->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &Form1::button5_Click);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::White;
			this->button6->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button6.Image")));
			this->button6->Location = System::Drawing::Point(240, 400);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(75, 98);
			this->button6->TabIndex = 3;
			this->button6->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &Form1::button6_Click);
			// 
			// button7
			// 
			this->button7->BackColor = System::Drawing::Color::White;
			this->button7->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button7.Image")));
			this->button7->Location = System::Drawing::Point(260, 400);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(75, 98);
			this->button7->TabIndex = 8;
			this->button7->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &Form1::button7_Click);
			// 
			// button8
			// 
			this->button8->BackColor = System::Drawing::Color::White;
			this->button8->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button8.Image")));
			this->button8->Location = System::Drawing::Point(280, 400);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(75, 98);
			this->button8->TabIndex = 7;
			this->button8->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &Form1::button8_Click);
			// 
			// button9
			// 
			this->button9->BackColor = System::Drawing::Color::White;
			this->button9->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button9.Image")));
			this->button9->Location = System::Drawing::Point(300, 400);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(75, 98);
			this->button9->TabIndex = 6;
			this->button9->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button9->UseVisualStyleBackColor = false;
			this->button9->Click += gcnew System::EventHandler(this, &Form1::button9_Click);
			// 
			// button10
			// 
			this->button10->BackColor = System::Drawing::Color::White;
			this->button10->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button10.Image")));
			this->button10->Location = System::Drawing::Point(320, 400);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(75, 98);
			this->button10->TabIndex = 11;
			this->button10->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button10->UseVisualStyleBackColor = false;
			this->button10->Click += gcnew System::EventHandler(this, &Form1::button10_Click);
			// 
			// button11
			// 
			this->button11->BackColor = System::Drawing::Color::White;
			this->button11->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button11.Image")));
			this->button11->Location = System::Drawing::Point(340, 400);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(75, 98);
			this->button11->TabIndex = 10;
			this->button11->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button11->UseVisualStyleBackColor = false;
			this->button11->Click += gcnew System::EventHandler(this, &Form1::button11_Click);
			// 
			// button12
			// 
			this->button12->BackColor = System::Drawing::Color::White;
			this->button12->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button12.Image")));
			this->button12->Location = System::Drawing::Point(360, 400);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(75, 98);
			this->button12->TabIndex = 9;
			this->button12->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->button12->UseVisualStyleBackColor = false;
			this->button12->Click += gcnew System::EventHandler(this, &Form1::button12_Click);
			// 
			// button15
			// 
			this->button15->Location = System::Drawing::Point(48, 411);
			this->button15->Name = L"button15";
			this->button15->Size = System::Drawing::Size(75, 23);
			this->button15->TabIndex = 15;
			this->button15->Text = L"Pass";
			this->button15->UseVisualStyleBackColor = true;
			this->button15->Click += gcnew System::EventHandler(this, &Form1::button15_Click);
			// 
			// play1m
			// 
			this->play1m->BackColor = System::Drawing::Color::White;
			this->play1m->Location = System::Drawing::Point(448, 261);
			this->play1m->Name = L"play1m";
			this->play1m->Size = System::Drawing::Size(75, 98);
			this->play1m->TabIndex = 34;
			this->play1m->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1m->UseVisualStyleBackColor = false;
			this->play1m->Visible = false;
			// 
			// play1l
			// 
			this->play1l->BackColor = System::Drawing::Color::White;
			this->play1l->Location = System::Drawing::Point(428, 261);
			this->play1l->Name = L"play1l";
			this->play1l->Size = System::Drawing::Size(75, 98);
			this->play1l->TabIndex = 31;
			this->play1l->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1l->UseVisualStyleBackColor = false;
			this->play1l->Visible = false;
			// 
			// play1k
			// 
			this->play1k->BackColor = System::Drawing::Color::White;
			this->play1k->Location = System::Drawing::Point(408, 261);
			this->play1k->Name = L"play1k";
			this->play1k->Size = System::Drawing::Size(75, 98);
			this->play1k->TabIndex = 32;
			this->play1k->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1k->UseVisualStyleBackColor = false;
			this->play1k->Visible = false;
			// 
			// play1j
			// 
			this->play1j->BackColor = System::Drawing::Color::White;
			this->play1j->Location = System::Drawing::Point(388, 261);
			this->play1j->Name = L"play1j";
			this->play1j->Size = System::Drawing::Size(75, 98);
			this->play1j->TabIndex = 33;
			this->play1j->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1j->UseVisualStyleBackColor = false;
			this->play1j->Visible = false;
			// 
			// play1i
			// 
			this->play1i->BackColor = System::Drawing::Color::White;
			this->play1i->Location = System::Drawing::Point(368, 261);
			this->play1i->Name = L"play1i";
			this->play1i->Size = System::Drawing::Size(75, 98);
			this->play1i->TabIndex = 28;
			this->play1i->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1i->UseVisualStyleBackColor = false;
			this->play1i->Visible = false;
			// 
			// play1h
			// 
			this->play1h->BackColor = System::Drawing::Color::White;
			this->play1h->Location = System::Drawing::Point(348, 261);
			this->play1h->Name = L"play1h";
			this->play1h->Size = System::Drawing::Size(75, 98);
			this->play1h->TabIndex = 29;
			this->play1h->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1h->UseVisualStyleBackColor = false;
			this->play1h->Visible = false;
			// 
			// play1g
			// 
			this->play1g->BackColor = System::Drawing::Color::White;
			this->play1g->Location = System::Drawing::Point(328, 261);
			this->play1g->Name = L"play1g";
			this->play1g->Size = System::Drawing::Size(75, 98);
			this->play1g->TabIndex = 30;
			this->play1g->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1g->UseVisualStyleBackColor = false;
			this->play1g->Visible = false;
			// 
			// play1f
			// 
			this->play1f->BackColor = System::Drawing::Color::White;
			this->play1f->Location = System::Drawing::Point(308, 261);
			this->play1f->Name = L"play1f";
			this->play1f->Size = System::Drawing::Size(75, 98);
			this->play1f->TabIndex = 25;
			this->play1f->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1f->UseVisualStyleBackColor = false;
			this->play1f->Visible = false;
			// 
			// play1e
			// 
			this->play1e->BackColor = System::Drawing::Color::White;
			this->play1e->Location = System::Drawing::Point(288, 261);
			this->play1e->Name = L"play1e";
			this->play1e->Size = System::Drawing::Size(75, 98);
			this->play1e->TabIndex = 26;
			this->play1e->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1e->UseVisualStyleBackColor = false;
			this->play1e->Visible = false;
			// 
			// play1d
			// 
			this->play1d->BackColor = System::Drawing::Color::White;
			this->play1d->Location = System::Drawing::Point(268, 261);
			this->play1d->Name = L"play1d";
			this->play1d->Size = System::Drawing::Size(75, 98);
			this->play1d->TabIndex = 27;
			this->play1d->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1d->UseVisualStyleBackColor = false;
			this->play1d->Visible = false;
			// 
			// play1c
			// 
			this->play1c->BackColor = System::Drawing::Color::White;
			this->play1c->Location = System::Drawing::Point(248, 261);
			this->play1c->Name = L"play1c";
			this->play1c->Size = System::Drawing::Size(75, 98);
			this->play1c->TabIndex = 24;
			this->play1c->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1c->UseVisualStyleBackColor = false;
			this->play1c->Visible = false;
			// 
			// play1b
			// 
			this->play1b->BackColor = System::Drawing::Color::White;
			this->play1b->Location = System::Drawing::Point(228, 261);
			this->play1b->Name = L"play1b";
			this->play1b->Size = System::Drawing::Size(75, 98);
			this->play1b->TabIndex = 23;
			this->play1b->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1b->UseVisualStyleBackColor = false;
			this->play1b->Visible = false;
			// 
			// play1a
			// 
			this->play1a->BackColor = System::Drawing::Color::White;
			this->play1a->Location = System::Drawing::Point(208, 261);
			this->play1a->Name = L"play1a";
			this->play1a->Size = System::Drawing::Size(75, 98);
			this->play1a->TabIndex = 22;
			this->play1a->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play1a->UseVisualStyleBackColor = false;
			this->play1a->Visible = false;
			// 
			// play2m
			// 
			this->play2m->BackColor = System::Drawing::Color::White;
			this->play2m->Location = System::Drawing::Point(405, 183);
			this->play2m->Name = L"play2m";
			this->play2m->Size = System::Drawing::Size(75, 98);
			this->play2m->TabIndex = 47;
			this->play2m->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2m->UseVisualStyleBackColor = false;
			this->play2m->Visible = false;
			// 
			// play2l
			// 
			this->play2l->BackColor = System::Drawing::Color::White;
			this->play2l->Location = System::Drawing::Point(385, 183);
			this->play2l->Name = L"play2l";
			this->play2l->Size = System::Drawing::Size(75, 98);
			this->play2l->TabIndex = 44;
			this->play2l->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2l->UseVisualStyleBackColor = false;
			this->play2l->Visible = false;
			// 
			// play2k
			// 
			this->play2k->BackColor = System::Drawing::Color::White;
			this->play2k->Location = System::Drawing::Point(365, 183);
			this->play2k->Name = L"play2k";
			this->play2k->Size = System::Drawing::Size(75, 98);
			this->play2k->TabIndex = 45;
			this->play2k->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2k->UseVisualStyleBackColor = false;
			this->play2k->Visible = false;
			// 
			// play2j
			// 
			this->play2j->BackColor = System::Drawing::Color::White;
			this->play2j->Location = System::Drawing::Point(345, 183);
			this->play2j->Name = L"play2j";
			this->play2j->Size = System::Drawing::Size(75, 98);
			this->play2j->TabIndex = 46;
			this->play2j->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2j->UseVisualStyleBackColor = false;
			this->play2j->Visible = false;
			// 
			// play2i
			// 
			this->play2i->BackColor = System::Drawing::Color::White;
			this->play2i->Location = System::Drawing::Point(325, 183);
			this->play2i->Name = L"play2i";
			this->play2i->Size = System::Drawing::Size(75, 98);
			this->play2i->TabIndex = 41;
			this->play2i->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2i->UseVisualStyleBackColor = false;
			this->play2i->Visible = false;
			// 
			// play2h
			// 
			this->play2h->BackColor = System::Drawing::Color::White;
			this->play2h->Location = System::Drawing::Point(305, 183);
			this->play2h->Name = L"play2h";
			this->play2h->Size = System::Drawing::Size(75, 98);
			this->play2h->TabIndex = 42;
			this->play2h->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2h->UseVisualStyleBackColor = false;
			this->play2h->Visible = false;
			// 
			// play2g
			// 
			this->play2g->BackColor = System::Drawing::Color::White;
			this->play2g->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play2g.Image")));
			this->play2g->Location = System::Drawing::Point(285, 183);
			this->play2g->Name = L"play2g";
			this->play2g->Size = System::Drawing::Size(75, 98);
			this->play2g->TabIndex = 43;
			this->play2g->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2g->UseVisualStyleBackColor = false;
			this->play2g->Visible = false;
			// 
			// play2f
			// 
			this->play2f->BackColor = System::Drawing::Color::White;
			this->play2f->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play2f.Image")));
			this->play2f->Location = System::Drawing::Point(265, 183);
			this->play2f->Name = L"play2f";
			this->play2f->Size = System::Drawing::Size(75, 98);
			this->play2f->TabIndex = 38;
			this->play2f->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2f->UseVisualStyleBackColor = false;
			this->play2f->Visible = false;
			// 
			// play2e
			// 
			this->play2e->BackColor = System::Drawing::Color::White;
			this->play2e->Location = System::Drawing::Point(245, 183);
			this->play2e->Name = L"play2e";
			this->play2e->Size = System::Drawing::Size(75, 98);
			this->play2e->TabIndex = 39;
			this->play2e->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2e->UseVisualStyleBackColor = false;
			this->play2e->Visible = false;
			// 
			// play2d
			// 
			this->play2d->BackColor = System::Drawing::Color::White;
			this->play2d->Location = System::Drawing::Point(225, 183);
			this->play2d->Name = L"play2d";
			this->play2d->Size = System::Drawing::Size(75, 98);
			this->play2d->TabIndex = 40;
			this->play2d->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2d->UseVisualStyleBackColor = false;
			this->play2d->Visible = false;
			// 
			// play2c
			// 
			this->play2c->BackColor = System::Drawing::Color::White;
			this->play2c->Location = System::Drawing::Point(205, 183);
			this->play2c->Name = L"play2c";
			this->play2c->Size = System::Drawing::Size(75, 98);
			this->play2c->TabIndex = 37;
			this->play2c->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2c->UseVisualStyleBackColor = false;
			this->play2c->Visible = false;
			// 
			// play2b
			// 
			this->play2b->BackColor = System::Drawing::Color::White;
			this->play2b->Location = System::Drawing::Point(185, 183);
			this->play2b->Name = L"play2b";
			this->play2b->Size = System::Drawing::Size(75, 98);
			this->play2b->TabIndex = 36;
			this->play2b->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2b->UseVisualStyleBackColor = false;
			this->play2b->Visible = false;
			// 
			// play2a
			// 
			this->play2a->BackColor = System::Drawing::Color::White;
			this->play2a->Location = System::Drawing::Point(165, 183);
			this->play2a->Name = L"play2a";
			this->play2a->Size = System::Drawing::Size(75, 98);
			this->play2a->TabIndex = 35;
			this->play2a->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play2a->UseVisualStyleBackColor = false;
			this->play2a->Visible = false;
			// 
			// play3m
			// 
			this->play3m->BackColor = System::Drawing::Color::White;
			this->play3m->Location = System::Drawing::Point(446, 128);
			this->play3m->Name = L"play3m";
			this->play3m->Size = System::Drawing::Size(75, 98);
			this->play3m->TabIndex = 60;
			this->play3m->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3m->UseVisualStyleBackColor = false;
			this->play3m->Visible = false;
			// 
			// play3l
			// 
			this->play3l->BackColor = System::Drawing::Color::White;
			this->play3l->Location = System::Drawing::Point(426, 128);
			this->play3l->Name = L"play3l";
			this->play3l->Size = System::Drawing::Size(75, 98);
			this->play3l->TabIndex = 57;
			this->play3l->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3l->UseVisualStyleBackColor = false;
			this->play3l->Visible = false;
			// 
			// play3k
			// 
			this->play3k->BackColor = System::Drawing::Color::White;
			this->play3k->Location = System::Drawing::Point(406, 128);
			this->play3k->Name = L"play3k";
			this->play3k->Size = System::Drawing::Size(75, 98);
			this->play3k->TabIndex = 58;
			this->play3k->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3k->UseVisualStyleBackColor = false;
			this->play3k->Visible = false;
			// 
			// play3i
			// 
			this->play3i->BackColor = System::Drawing::Color::White;
			this->play3i->Location = System::Drawing::Point(366, 128);
			this->play3i->Name = L"play3i";
			this->play3i->Size = System::Drawing::Size(75, 98);
			this->play3i->TabIndex = 54;
			this->play3i->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3i->UseVisualStyleBackColor = false;
			this->play3i->Visible = false;
			// 
			// play3h
			// 
			this->play3h->BackColor = System::Drawing::Color::White;
			this->play3h->Location = System::Drawing::Point(346, 128);
			this->play3h->Name = L"play3h";
			this->play3h->Size = System::Drawing::Size(75, 98);
			this->play3h->TabIndex = 55;
			this->play3h->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3h->UseVisualStyleBackColor = false;
			this->play3h->Visible = false;
			// 
			// play3f
			// 
			this->play3f->BackColor = System::Drawing::Color::White;
			this->play3f->Location = System::Drawing::Point(306, 128);
			this->play3f->Name = L"play3f";
			this->play3f->Size = System::Drawing::Size(75, 98);
			this->play3f->TabIndex = 51;
			this->play3f->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3f->UseVisualStyleBackColor = false;
			this->play3f->Visible = false;
			// 
			// play3e
			// 
			this->play3e->BackColor = System::Drawing::Color::White;
			this->play3e->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play3e.Image")));
			this->play3e->Location = System::Drawing::Point(286, 128);
			this->play3e->Name = L"play3e";
			this->play3e->Size = System::Drawing::Size(75, 98);
			this->play3e->TabIndex = 52;
			this->play3e->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3e->UseVisualStyleBackColor = false;
			this->play3e->Visible = false;
			// 
			// play3d
			// 
			this->play3d->BackColor = System::Drawing::Color::White;
			this->play3d->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play3d.Image")));
			this->play3d->Location = System::Drawing::Point(266, 128);
			this->play3d->Name = L"play3d";
			this->play3d->Size = System::Drawing::Size(75, 98);
			this->play3d->TabIndex = 53;
			this->play3d->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3d->UseVisualStyleBackColor = false;
			this->play3d->Visible = false;
			// 
			// play3c
			// 
			this->play3c->BackColor = System::Drawing::Color::White;
			this->play3c->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play3c.Image")));
			this->play3c->Location = System::Drawing::Point(246, 128);
			this->play3c->Name = L"play3c";
			this->play3c->Size = System::Drawing::Size(75, 98);
			this->play3c->TabIndex = 50;
			this->play3c->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3c->UseVisualStyleBackColor = false;
			this->play3c->Visible = false;
			// 
			// play3b
			// 
			this->play3b->BackColor = System::Drawing::Color::White;
			this->play3b->Location = System::Drawing::Point(226, 128);
			this->play3b->Name = L"play3b";
			this->play3b->Size = System::Drawing::Size(75, 98);
			this->play3b->TabIndex = 49;
			this->play3b->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3b->UseVisualStyleBackColor = false;
			this->play3b->Visible = false;
			// 
			// play3a
			// 
			this->play3a->BackColor = System::Drawing::Color::White;
			this->play3a->Location = System::Drawing::Point(206, 128);
			this->play3a->Name = L"play3a";
			this->play3a->Size = System::Drawing::Size(75, 98);
			this->play3a->TabIndex = 48;
			this->play3a->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3a->UseVisualStyleBackColor = false;
			this->play3a->Visible = false;
			// 
			// play4m
			// 
			this->play4m->BackColor = System::Drawing::Color::White;
			this->play4m->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play4m.Image")));
			this->play4m->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->play4m->Location = System::Drawing::Point(503, 165);
			this->play4m->Name = L"play4m";
			this->play4m->Size = System::Drawing::Size(75, 98);
			this->play4m->TabIndex = 73;
			this->play4m->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4m->UseVisualStyleBackColor = false;
			this->play4m->Visible = false;
			// 
			// play4l
			// 
			this->play4l->BackColor = System::Drawing::Color::White;
			this->play4l->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->play4l->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play4l.Image")));
			this->play4l->Location = System::Drawing::Point(483, 205);
			this->play4l->Name = L"play4l";
			this->play4l->Size = System::Drawing::Size(75, 98);
			this->play4l->TabIndex = 70;
			this->play4l->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4l->UseVisualStyleBackColor = false;
			this->play4l->Visible = false;
			// 
			// play4k
			// 
			this->play4k->BackColor = System::Drawing::Color::White;
			this->play4k->Location = System::Drawing::Point(463, 205);
			this->play4k->Name = L"play4k";
			this->play4k->Size = System::Drawing::Size(75, 98);
			this->play4k->TabIndex = 71;
			this->play4k->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4k->UseVisualStyleBackColor = false;
			this->play4k->Visible = false;
			// 
			// play4j
			// 
			this->play4j->BackColor = System::Drawing::Color::White;
			this->play4j->Location = System::Drawing::Point(443, 205);
			this->play4j->Name = L"play4j";
			this->play4j->Size = System::Drawing::Size(75, 98);
			this->play4j->TabIndex = 72;
			this->play4j->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4j->UseVisualStyleBackColor = false;
			this->play4j->Visible = false;
			// 
			// play4i
			// 
			this->play4i->BackColor = System::Drawing::Color::White;
			this->play4i->Location = System::Drawing::Point(423, 205);
			this->play4i->Name = L"play4i";
			this->play4i->Size = System::Drawing::Size(75, 98);
			this->play4i->TabIndex = 67;
			this->play4i->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4i->UseVisualStyleBackColor = false;
			this->play4i->Visible = false;
			// 
			// play4h
			// 
			this->play4h->BackColor = System::Drawing::Color::White;
			this->play4h->Location = System::Drawing::Point(403, 205);
			this->play4h->Name = L"play4h";
			this->play4h->Size = System::Drawing::Size(75, 98);
			this->play4h->TabIndex = 68;
			this->play4h->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4h->UseVisualStyleBackColor = false;
			this->play4h->Visible = false;
			// 
			// play4g
			// 
			this->play4g->BackColor = System::Drawing::Color::White;
			this->play4g->Location = System::Drawing::Point(383, 205);
			this->play4g->Name = L"play4g";
			this->play4g->Size = System::Drawing::Size(75, 98);
			this->play4g->TabIndex = 69;
			this->play4g->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4g->UseVisualStyleBackColor = false;
			this->play4g->Visible = false;
			// 
			// play4f
			// 
			this->play4f->BackColor = System::Drawing::Color::White;
			this->play4f->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play4f.Image")));
			this->play4f->Location = System::Drawing::Point(363, 205);
			this->play4f->Name = L"play4f";
			this->play4f->Size = System::Drawing::Size(75, 98);
			this->play4f->TabIndex = 64;
			this->play4f->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4f->UseVisualStyleBackColor = false;
			this->play4f->Visible = false;
			// 
			// play4e
			// 
			this->play4e->BackColor = System::Drawing::Color::White;
			this->play4e->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play4e.Image")));
			this->play4e->Location = System::Drawing::Point(343, 205);
			this->play4e->Name = L"play4e";
			this->play4e->Size = System::Drawing::Size(75, 98);
			this->play4e->TabIndex = 65;
			this->play4e->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4e->UseVisualStyleBackColor = false;
			this->play4e->Visible = false;
			// 
			// play4d
			// 
			this->play4d->BackColor = System::Drawing::Color::White;
			this->play4d->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"play4d.Image")));
			this->play4d->Location = System::Drawing::Point(323, 205);
			this->play4d->Name = L"play4d";
			this->play4d->Size = System::Drawing::Size(75, 98);
			this->play4d->TabIndex = 66;
			this->play4d->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4d->UseVisualStyleBackColor = false;
			this->play4d->Visible = false;
			// 
			// play4c
			// 
			this->play4c->BackColor = System::Drawing::Color::White;
			this->play4c->Location = System::Drawing::Point(303, 205);
			this->play4c->Name = L"play4c";
			this->play4c->Size = System::Drawing::Size(75, 98);
			this->play4c->TabIndex = 63;
			this->play4c->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4c->UseVisualStyleBackColor = false;
			this->play4c->Visible = false;
			// 
			// play4b
			// 
			this->play4b->BackColor = System::Drawing::Color::White;
			this->play4b->Location = System::Drawing::Point(283, 205);
			this->play4b->Name = L"play4b";
			this->play4b->Size = System::Drawing::Size(75, 98);
			this->play4b->TabIndex = 62;
			this->play4b->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4b->UseVisualStyleBackColor = false;
			this->play4b->Visible = false;
			// 
			// play4a
			// 
			this->play4a->BackColor = System::Drawing::Color::White;
			this->play4a->Location = System::Drawing::Point(263, 205);
			this->play4a->Name = L"play4a";
			this->play4a->Size = System::Drawing::Size(75, 98);
			this->play4a->TabIndex = 61;
			this->play4a->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play4a->UseVisualStyleBackColor = false;
			this->play4a->Visible = false;
			// 
			// c1a
			// 
			this->c1a->BackColor = System::Drawing::Color::White;
			this->c1a->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1a.Image")));
			this->c1a->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1a->Location = System::Drawing::Point(14, 87);
			this->c1a->Name = L"c1a";
			this->c1a->Size = System::Drawing::Size(98, 75);
			this->c1a->TabIndex = 74;
			this->c1a->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1a->UseVisualStyleBackColor = false;
			// 
			// c1b
			// 
			this->c1b->BackColor = System::Drawing::Color::White;
			this->c1b->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1b.Image")));
			this->c1b->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1b->Location = System::Drawing::Point(14, 105);
			this->c1b->Name = L"c1b";
			this->c1b->Size = System::Drawing::Size(98, 75);
			this->c1b->TabIndex = 75;
			this->c1b->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1b->UseVisualStyleBackColor = false;
			// 
			// c1c
			// 
			this->c1c->BackColor = System::Drawing::Color::White;
			this->c1c->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1c.Image")));
			this->c1c->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1c->Location = System::Drawing::Point(14, 123);
			this->c1c->Name = L"c1c";
			this->c1c->Size = System::Drawing::Size(98, 75);
			this->c1c->TabIndex = 76;
			this->c1c->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1c->UseVisualStyleBackColor = false;
			// 
			// c1f
			// 
			this->c1f->BackColor = System::Drawing::Color::White;
			this->c1f->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1f.Image")));
			this->c1f->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1f->Location = System::Drawing::Point(14, 186);
			this->c1f->Name = L"c1f";
			this->c1f->Size = System::Drawing::Size(98, 75);
			this->c1f->TabIndex = 79;
			this->c1f->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1f->UseVisualStyleBackColor = false;
			// 
			// c1e
			// 
			this->c1e->BackColor = System::Drawing::Color::White;
			this->c1e->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1e.Image")));
			this->c1e->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1e->Location = System::Drawing::Point(14, 163);
			this->c1e->Name = L"c1e";
			this->c1e->Size = System::Drawing::Size(98, 75);
			this->c1e->TabIndex = 78;
			this->c1e->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1e->UseVisualStyleBackColor = false;
			// 
			// c1d
			// 
			this->c1d->BackColor = System::Drawing::Color::White;
			this->c1d->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1d.Image")));
			this->c1d->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1d->Location = System::Drawing::Point(14, 143);
			this->c1d->Name = L"c1d";
			this->c1d->Size = System::Drawing::Size(98, 75);
			this->c1d->TabIndex = 77;
			this->c1d->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1d->UseVisualStyleBackColor = false;
			// 
			// c2m
			// 
			this->c2m->BackColor = System::Drawing::Color::White;
			this->c2m->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2m.Image")));
			this->c2m->Location = System::Drawing::Point(380, 27);
			this->c2m->Name = L"c2m";
			this->c2m->Size = System::Drawing::Size(75, 98);
			this->c2m->TabIndex = 92;
			this->c2m->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2m->UseVisualStyleBackColor = false;
			// 
			// c2l
			// 
			this->c2l->BackColor = System::Drawing::Color::White;
			this->c2l->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2l.Image")));
			this->c2l->Location = System::Drawing::Point(360, 27);
			this->c2l->Name = L"c2l";
			this->c2l->Size = System::Drawing::Size(75, 98);
			this->c2l->TabIndex = 89;
			this->c2l->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2l->UseVisualStyleBackColor = false;
			// 
			// c2k
			// 
			this->c2k->BackColor = System::Drawing::Color::White;
			this->c2k->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2k.Image")));
			this->c2k->Location = System::Drawing::Point(340, 27);
			this->c2k->Name = L"c2k";
			this->c2k->Size = System::Drawing::Size(75, 98);
			this->c2k->TabIndex = 90;
			this->c2k->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2k->UseVisualStyleBackColor = false;
			// 
			// c2j
			// 
			this->c2j->BackColor = System::Drawing::Color::White;
			this->c2j->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2j.Image")));
			this->c2j->Location = System::Drawing::Point(320, 27);
			this->c2j->Name = L"c2j";
			this->c2j->Size = System::Drawing::Size(75, 98);
			this->c2j->TabIndex = 91;
			this->c2j->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2j->UseVisualStyleBackColor = false;
			// 
			// c2i
			// 
			this->c2i->BackColor = System::Drawing::Color::White;
			this->c2i->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2i.Image")));
			this->c2i->Location = System::Drawing::Point(300, 27);
			this->c2i->Name = L"c2i";
			this->c2i->Size = System::Drawing::Size(75, 98);
			this->c2i->TabIndex = 86;
			this->c2i->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2i->UseVisualStyleBackColor = false;
			// 
			// c2h
			// 
			this->c2h->BackColor = System::Drawing::Color::White;
			this->c2h->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2h.Image")));
			this->c2h->Location = System::Drawing::Point(280, 27);
			this->c2h->Name = L"c2h";
			this->c2h->Size = System::Drawing::Size(75, 98);
			this->c2h->TabIndex = 87;
			this->c2h->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2h->UseVisualStyleBackColor = false;
			// 
			// c2g
			// 
			this->c2g->BackColor = System::Drawing::Color::White;
			this->c2g->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2g.Image")));
			this->c2g->Location = System::Drawing::Point(260, 27);
			this->c2g->Name = L"c2g";
			this->c2g->Size = System::Drawing::Size(75, 98);
			this->c2g->TabIndex = 88;
			this->c2g->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2g->UseVisualStyleBackColor = false;
			// 
			// c2f
			// 
			this->c2f->BackColor = System::Drawing::Color::White;
			this->c2f->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2f.Image")));
			this->c2f->Location = System::Drawing::Point(240, 27);
			this->c2f->Name = L"c2f";
			this->c2f->Size = System::Drawing::Size(75, 98);
			this->c2f->TabIndex = 83;
			this->c2f->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2f->UseVisualStyleBackColor = false;
			// 
			// c2e
			// 
			this->c2e->BackColor = System::Drawing::Color::White;
			this->c2e->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2e.Image")));
			this->c2e->Location = System::Drawing::Point(220, 27);
			this->c2e->Name = L"c2e";
			this->c2e->Size = System::Drawing::Size(75, 98);
			this->c2e->TabIndex = 84;
			this->c2e->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2e->UseVisualStyleBackColor = false;
			// 
			// c2d
			// 
			this->c2d->BackColor = System::Drawing::Color::White;
			this->c2d->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2d.Image")));
			this->c2d->Location = System::Drawing::Point(200, 27);
			this->c2d->Name = L"c2d";
			this->c2d->Size = System::Drawing::Size(75, 98);
			this->c2d->TabIndex = 85;
			this->c2d->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2d->UseVisualStyleBackColor = false;
			// 
			// c2c
			// 
			this->c2c->BackColor = System::Drawing::Color::White;
			this->c2c->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2c.Image")));
			this->c2c->Location = System::Drawing::Point(180, 27);
			this->c2c->Name = L"c2c";
			this->c2c->Size = System::Drawing::Size(75, 98);
			this->c2c->TabIndex = 82;
			this->c2c->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2c->UseVisualStyleBackColor = false;
			// 
			// c2b
			// 
			this->c2b->BackColor = System::Drawing::Color::White;
			this->c2b->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2b.Image")));
			this->c2b->Location = System::Drawing::Point(160, 27);
			this->c2b->Name = L"c2b";
			this->c2b->Size = System::Drawing::Size(75, 98);
			this->c2b->TabIndex = 81;
			this->c2b->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2b->UseVisualStyleBackColor = false;
			// 
			// c2a
			// 
			this->c2a->BackColor = System::Drawing::Color::White;
			this->c2a->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c2a.Image")));
			this->c2a->Location = System::Drawing::Point(140, 27);
			this->c2a->Name = L"c2a";
			this->c2a->Size = System::Drawing::Size(75, 98);
			this->c2a->TabIndex = 80;
			this->c2a->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c2a->UseVisualStyleBackColor = false;
			// 
			// c1l
			// 
			this->c1l->BackColor = System::Drawing::Color::White;
			this->c1l->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1l.Image")));
			this->c1l->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1l->Location = System::Drawing::Point(14, 307);
			this->c1l->Name = L"c1l";
			this->c1l->Size = System::Drawing::Size(98, 75);
			this->c1l->TabIndex = 98;
			this->c1l->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1l->UseVisualStyleBackColor = false;
			// 
			// c1k
			// 
			this->c1k->BackColor = System::Drawing::Color::White;
			this->c1k->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1k.Image")));
			this->c1k->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1k->Location = System::Drawing::Point(14, 284);
			this->c1k->Name = L"c1k";
			this->c1k->Size = System::Drawing::Size(98, 75);
			this->c1k->TabIndex = 97;
			this->c1k->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1k->UseVisualStyleBackColor = false;
			// 
			// c1j
			// 
			this->c1j->BackColor = System::Drawing::Color::White;
			this->c1j->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1j.Image")));
			this->c1j->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1j->Location = System::Drawing::Point(14, 264);
			this->c1j->Name = L"c1j";
			this->c1j->Size = System::Drawing::Size(98, 75);
			this->c1j->TabIndex = 96;
			this->c1j->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1j->UseVisualStyleBackColor = false;
			// 
			// c1i
			// 
			this->c1i->BackColor = System::Drawing::Color::White;
			this->c1i->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1i.Image")));
			this->c1i->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1i->Location = System::Drawing::Point(14, 244);
			this->c1i->Name = L"c1i";
			this->c1i->Size = System::Drawing::Size(98, 75);
			this->c1i->TabIndex = 95;
			this->c1i->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1i->UseVisualStyleBackColor = false;
			// 
			// c1h
			// 
			this->c1h->BackColor = System::Drawing::Color::White;
			this->c1h->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1h.Image")));
			this->c1h->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1h->Location = System::Drawing::Point(14, 226);
			this->c1h->Name = L"c1h";
			this->c1h->Size = System::Drawing::Size(98, 75);
			this->c1h->TabIndex = 94;
			this->c1h->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1h->UseVisualStyleBackColor = false;
			// 
			// c1g
			// 
			this->c1g->BackColor = System::Drawing::Color::White;
			this->c1g->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c1g.Image")));
			this->c1g->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c1g->Location = System::Drawing::Point(14, 208);
			this->c1g->Name = L"c1g";
			this->c1g->Size = System::Drawing::Size(98, 75);
			this->c1g->TabIndex = 93;
			this->c1g->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c1g->UseVisualStyleBackColor = false;
			// 
			// FirstGrader
			// 
			this->FirstGrader->BackColor = System::Drawing::Color::White;
			this->FirstGrader->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"FirstGrader.Image")));
			this->FirstGrader->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->FirstGrader->Location = System::Drawing::Point(14, 105);
			this->FirstGrader->Name = L"FirstGrader";
			this->FirstGrader->Size = System::Drawing::Size(404, 303);
			this->FirstGrader->TabIndex = 99;
			this->FirstGrader->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->FirstGrader->UseVisualStyleBackColor = false;
			this->FirstGrader->Click += gcnew System::EventHandler(this, &Form1::z);
			// 
			// c3m
			// 
			this->c3m->BackColor = System::Drawing::Color::White;
			this->c3m->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3m.Image")));
			this->c3m->Location = System::Drawing::Point(503, 333);
			this->c3m->Name = L"c3m";
			this->c3m->Size = System::Drawing::Size(77, 75);
			this->c3m->TabIndex = 112;
			this->c3m->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3m->UseVisualStyleBackColor = false;
			// 
			// c3l
			// 
			this->c3l->BackColor = System::Drawing::Color::White;
			this->c3l->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3l.Image")));
			this->c3l->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3l->Location = System::Drawing::Point(482, 307);
			this->c3l->Name = L"c3l";
			this->c3l->Size = System::Drawing::Size(98, 75);
			this->c3l->TabIndex = 111;
			this->c3l->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3l->UseVisualStyleBackColor = false;
			// 
			// c3k
			// 
			this->c3k->BackColor = System::Drawing::Color::White;
			this->c3k->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3k.Image")));
			this->c3k->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3k->Location = System::Drawing::Point(482, 284);
			this->c3k->Name = L"c3k";
			this->c3k->Size = System::Drawing::Size(98, 75);
			this->c3k->TabIndex = 110;
			this->c3k->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3k->UseVisualStyleBackColor = false;
			// 
			// c3j
			// 
			this->c3j->BackColor = System::Drawing::Color::White;
			this->c3j->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3j.Image")));
			this->c3j->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3j->Location = System::Drawing::Point(482, 264);
			this->c3j->Name = L"c3j";
			this->c3j->Size = System::Drawing::Size(98, 75);
			this->c3j->TabIndex = 109;
			this->c3j->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3j->UseVisualStyleBackColor = false;
			// 
			// c3i
			// 
			this->c3i->BackColor = System::Drawing::Color::White;
			this->c3i->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3i.Image")));
			this->c3i->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3i->Location = System::Drawing::Point(482, 244);
			this->c3i->Name = L"c3i";
			this->c3i->Size = System::Drawing::Size(98, 75);
			this->c3i->TabIndex = 108;
			this->c3i->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3i->UseVisualStyleBackColor = false;
			// 
			// c3h
			// 
			this->c3h->BackColor = System::Drawing::Color::White;
			this->c3h->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3h.Image")));
			this->c3h->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3h->Location = System::Drawing::Point(482, 226);
			this->c3h->Name = L"c3h";
			this->c3h->Size = System::Drawing::Size(98, 75);
			this->c3h->TabIndex = 107;
			this->c3h->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3h->UseVisualStyleBackColor = false;
			// 
			// c3g
			// 
			this->c3g->BackColor = System::Drawing::Color::White;
			this->c3g->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3g.Image")));
			this->c3g->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3g->Location = System::Drawing::Point(482, 208);
			this->c3g->Name = L"c3g";
			this->c3g->Size = System::Drawing::Size(98, 75);
			this->c3g->TabIndex = 106;
			this->c3g->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3g->UseVisualStyleBackColor = false;
			// 
			// c3f
			// 
			this->c3f->BackColor = System::Drawing::Color::White;
			this->c3f->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3f.Image")));
			this->c3f->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3f->Location = System::Drawing::Point(482, 186);
			this->c3f->Name = L"c3f";
			this->c3f->Size = System::Drawing::Size(98, 75);
			this->c3f->TabIndex = 105;
			this->c3f->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3f->UseVisualStyleBackColor = false;
			// 
			// c3e
			// 
			this->c3e->BackColor = System::Drawing::Color::White;
			this->c3e->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3e.Image")));
			this->c3e->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3e->Location = System::Drawing::Point(482, 163);
			this->c3e->Name = L"c3e";
			this->c3e->Size = System::Drawing::Size(98, 75);
			this->c3e->TabIndex = 104;
			this->c3e->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3e->UseVisualStyleBackColor = false;
			// 
			// c3d
			// 
			this->c3d->BackColor = System::Drawing::Color::White;
			this->c3d->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3d.Image")));
			this->c3d->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3d->Location = System::Drawing::Point(482, 143);
			this->c3d->Name = L"c3d";
			this->c3d->Size = System::Drawing::Size(98, 75);
			this->c3d->TabIndex = 103;
			this->c3d->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3d->UseVisualStyleBackColor = false;
			// 
			// c3c
			// 
			this->c3c->BackColor = System::Drawing::Color::White;
			this->c3c->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3c.Image")));
			this->c3c->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3c->Location = System::Drawing::Point(482, 123);
			this->c3c->Name = L"c3c";
			this->c3c->Size = System::Drawing::Size(98, 75);
			this->c3c->TabIndex = 102;
			this->c3c->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3c->UseVisualStyleBackColor = false;
			// 
			// c3b
			// 
			this->c3b->BackColor = System::Drawing::Color::White;
			this->c3b->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3b.Image")));
			this->c3b->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3b->Location = System::Drawing::Point(482, 105);
			this->c3b->Name = L"c3b";
			this->c3b->Size = System::Drawing::Size(98, 75);
			this->c3b->TabIndex = 101;
			this->c3b->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3b->UseVisualStyleBackColor = false;
			// 
			// c3a
			// 
			this->c3a->BackColor = System::Drawing::Color::White;
			this->c3a->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"c3a.Image")));
			this->c3a->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->c3a->Location = System::Drawing::Point(482, 87);
			this->c3a->Name = L"c3a";
			this->c3a->Size = System::Drawing::Size(98, 75);
			this->c3a->TabIndex = 100;
			this->c3a->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->c3a->UseVisualStyleBackColor = false;
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->fileToolStripMenuItem,
					this->helpToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(585, 24);
			this->menuStrip1->TabIndex = 113;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// fileToolStripMenuItem
			// 
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(9) {
				this->dealNewToolStripMenuItem,
					this->passToolStripMenuItem, this->clearSelectedToolStripMenuItem, this->toolStripSeparator1, this->statisticsToolStripMenuItem,
					this->toolStripMenuItem1, this->difficultyToolStripMenuItem, this->toolStripSeparator2, this->quitToolStripMenuItem
			});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(37, 20);
			this->fileToolStripMenuItem->Text = L"File";
			// 
			// dealNewToolStripMenuItem
			// 
			this->dealNewToolStripMenuItem->Name = L"dealNewToolStripMenuItem";
			this->dealNewToolStripMenuItem->Size = System::Drawing::Size(148, 22);
			this->dealNewToolStripMenuItem->Text = L"Deal New";
			this->dealNewToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::dealNewToolStripMenuItem_Click);
			// 
			// passToolStripMenuItem
			// 
			this->passToolStripMenuItem->Name = L"passToolStripMenuItem";
			this->passToolStripMenuItem->Size = System::Drawing::Size(148, 22);
			this->passToolStripMenuItem->Text = L"Pass";
			this->passToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::passToolStripMenuItem_Click);
			// 
			// clearSelectedToolStripMenuItem
			// 
			this->clearSelectedToolStripMenuItem->Name = L"clearSelectedToolStripMenuItem";
			this->clearSelectedToolStripMenuItem->Size = System::Drawing::Size(148, 22);
			this->clearSelectedToolStripMenuItem->Text = L"Clear Selected";
			this->clearSelectedToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::clearSelectedToolStripMenuItem_Click);
			// 
			// toolStripSeparator1
			// 
			this->toolStripSeparator1->Name = L"toolStripSeparator1";
			this->toolStripSeparator1->Size = System::Drawing::Size(145, 6);
			// 
			// statisticsToolStripMenuItem
			// 
			this->statisticsToolStripMenuItem->Name = L"statisticsToolStripMenuItem";
			this->statisticsToolStripMenuItem->Size = System::Drawing::Size(148, 22);
			this->statisticsToolStripMenuItem->Text = L"Statistics";
			this->statisticsToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::statisticsToolStripMenuItem_Click);
			// 
			// toolStripMenuItem1
			// 
			this->toolStripMenuItem1->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->slowToolStripMenuItem,
					this->moderateToolStripMenuItem, this->fastToolStripMenuItem
			});
			this->toolStripMenuItem1->Name = L"toolStripMenuItem1";
			this->toolStripMenuItem1->Size = System::Drawing::Size(148, 22);
			this->toolStripMenuItem1->Text = L"Play Speed";
			// 
			// slowToolStripMenuItem
			// 
			this->slowToolStripMenuItem->Name = L"slowToolStripMenuItem";
			this->slowToolStripMenuItem->Size = System::Drawing::Size(125, 22);
			this->slowToolStripMenuItem->Text = L"Slow";
			this->slowToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::slowToolStripMenuItem_Click);
			// 
			// moderateToolStripMenuItem
			// 
			this->moderateToolStripMenuItem->Checked = true;
			this->moderateToolStripMenuItem->CheckState = System::Windows::Forms::CheckState::Checked;
			this->moderateToolStripMenuItem->Name = L"moderateToolStripMenuItem";
			this->moderateToolStripMenuItem->Size = System::Drawing::Size(125, 22);
			this->moderateToolStripMenuItem->Text = L"Moderate";
			this->moderateToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::moderateToolStripMenuItem_Click);
			// 
			// fastToolStripMenuItem
			// 
			this->fastToolStripMenuItem->Name = L"fastToolStripMenuItem";
			this->fastToolStripMenuItem->Size = System::Drawing::Size(125, 22);
			this->fastToolStripMenuItem->Text = L"Fast";
			this->fastToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::fastToolStripMenuItem_Click);
			// 
			// difficultyToolStripMenuItem
			// 
			this->difficultyToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->easyToolStripMenuItem,
					this->mediumToolStripMenuItem, this->difficultToolStripMenuItem, this->extremeToolStripMenuItem
			});
			this->difficultyToolStripMenuItem->Name = L"difficultyToolStripMenuItem";
			this->difficultyToolStripMenuItem->Size = System::Drawing::Size(148, 22);
			this->difficultyToolStripMenuItem->Text = L"Difficulty";
			// 
			// easyToolStripMenuItem
			// 
			this->easyToolStripMenuItem->Name = L"easyToolStripMenuItem";
			this->easyToolStripMenuItem->Size = System::Drawing::Size(119, 22);
			this->easyToolStripMenuItem->Text = L"Easy";
			this->easyToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::easyToolStripMenuItem_Click);
			// 
			// mediumToolStripMenuItem
			// 
			this->mediumToolStripMenuItem->Checked = true;
			this->mediumToolStripMenuItem->CheckState = System::Windows::Forms::CheckState::Checked;
			this->mediumToolStripMenuItem->Name = L"mediumToolStripMenuItem";
			this->mediumToolStripMenuItem->Size = System::Drawing::Size(119, 22);
			this->mediumToolStripMenuItem->Text = L"Medium";
			this->mediumToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::mediumToolStripMenuItem_Click);
			// 
			// difficultToolStripMenuItem
			// 
			this->difficultToolStripMenuItem->Name = L"difficultToolStripMenuItem";
			this->difficultToolStripMenuItem->Size = System::Drawing::Size(119, 22);
			this->difficultToolStripMenuItem->Text = L"Difficult";
			this->difficultToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::difficultToolStripMenuItem_Click);
			// 
			// extremeToolStripMenuItem
			// 
			this->extremeToolStripMenuItem->Name = L"extremeToolStripMenuItem";
			this->extremeToolStripMenuItem->Size = System::Drawing::Size(119, 22);
			this->extremeToolStripMenuItem->Text = L"Extreme";
			this->extremeToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::extremeToolStripMenuItem_Click);
			// 
			// toolStripSeparator2
			// 
			this->toolStripSeparator2->Name = L"toolStripSeparator2";
			this->toolStripSeparator2->Size = System::Drawing::Size(145, 6);
			// 
			// quitToolStripMenuItem
			// 
			this->quitToolStripMenuItem->Name = L"quitToolStripMenuItem";
			this->quitToolStripMenuItem->Size = System::Drawing::Size(148, 22);
			this->quitToolStripMenuItem->Text = L"Quit";
			this->quitToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::quitToolStripMenuItem_Click);
			// 
			// helpToolStripMenuItem
			// 
			this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->rulesToolStripMenuItem,
					this->aboutToolStripMenuItem
			});
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(44, 20);
			this->helpToolStripMenuItem->Text = L"Help";
			// 
			// rulesToolStripMenuItem
			// 
			this->rulesToolStripMenuItem->Name = L"rulesToolStripMenuItem";
			this->rulesToolStripMenuItem->Size = System::Drawing::Size(107, 22);
			this->rulesToolStripMenuItem->Text = L"Rules";
			this->rulesToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::rulesToolStripMenuItem_Click);
			// 
			// aboutToolStripMenuItem
			// 
			this->aboutToolStripMenuItem->Name = L"aboutToolStripMenuItem";
			this->aboutToolStripMenuItem->Size = System::Drawing::Size(107, 22);
			this->aboutToolStripMenuItem->Text = L"About";
			this->aboutToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::aboutToolStripMenuItem_Click);
			// 
			// button16
			// 
			this->button16->Location = System::Drawing::Point(503, 32);
			this->button16->Name = L"button16";
			this->button16->Size = System::Drawing::Size(49, 23);
			this->button16->TabIndex = 114;
			this->button16->Text = L"Debug";
			this->button16->UseVisualStyleBackColor = true;
			this->button16->Click += gcnew System::EventHandler(this, &Form1::button16_Click);
			// 
			// button17
			// 
			this->button17->Location = System::Drawing::Point(48, 438);
			this->button17->Name = L"button17";
			this->button17->Size = System::Drawing::Size(75, 23);
			this->button17->TabIndex = 115;
			this->button17->Text = L"Clear";
			this->button17->UseVisualStyleBackColor = true;
			this->button17->Click += gcnew System::EventHandler(this, &Form1::button17_Click);
			// 
			// p2win
			// 
			this->p2win->BackColor = System::Drawing::Color::White;
			this->p2win->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->p2win->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"p2win.Image")));
			this->p2win->Location = System::Drawing::Point(114, 46);
			this->p2win->Name = L"p2win";
			this->p2win->Size = System::Drawing::Size(364, 359);
			this->p2win->TabIndex = 116;
			this->p2win->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->p2win->UseVisualStyleBackColor = false;
			this->p2win->Visible = false;
			// 
			// p4win
			// 
			this->p4win->BackColor = System::Drawing::Color::White;
			this->p4win->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->p4win->Location = System::Drawing::Point(492, 180);
			this->p4win->Name = L"p4win";
			this->p4win->Size = System::Drawing::Size(75, 98);
			this->p4win->TabIndex = 117;
			this->p4win->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->p4win->UseVisualStyleBackColor = false;
			this->p4win->Visible = false;
			// 
			// p3win
			// 
			this->p3win->BackColor = System::Drawing::Color::White;
			this->p3win->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->p3win->Location = System::Drawing::Point(340, 64);
			this->p3win->Name = L"p3win";
			this->p3win->Size = System::Drawing::Size(75, 98);
			this->p3win->TabIndex = 118;
			this->p3win->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->p3win->UseVisualStyleBackColor = false;
			this->p3win->Visible = false;
			// 
			// p1win
			// 
			this->p1win->BackColor = System::Drawing::Color::White;
			this->p1win->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->p1win->Location = System::Drawing::Point(241, 400);
			this->p1win->Name = L"p1win";
			this->p1win->Size = System::Drawing::Size(75, 98);
			this->p1win->TabIndex = 119;
			this->p1win->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->p1win->UseVisualStyleBackColor = false;
			this->p1win->Visible = false;
			// 
			// p2Pass
			// 
			this->p2Pass->BackColor = System::Drawing::Color::White;
			this->p2Pass->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->p2Pass->Location = System::Drawing::Point(180, 195);
			this->p2Pass->Name = L"p2Pass";
			this->p2Pass->Size = System::Drawing::Size(75, 98);
			this->p2Pass->TabIndex = 120;
			this->p2Pass->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->p2Pass->UseVisualStyleBackColor = false;
			this->p2Pass->Visible = false;
			// 
			// p3Pass
			// 
			this->p3Pass->BackColor = System::Drawing::Color::White;
			this->p3Pass->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->p3Pass->Location = System::Drawing::Point(241, 101);
			this->p3Pass->Name = L"p3Pass";
			this->p3Pass->Size = System::Drawing::Size(75, 98);
			this->p3Pass->TabIndex = 121;
			this->p3Pass->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->p3Pass->UseVisualStyleBackColor = false;
			this->p3Pass->Visible = false;
			// 
			// p4Pass
			// 
			this->p4Pass->BackColor = System::Drawing::Color::White;
			this->p4Pass->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->p4Pass->Location = System::Drawing::Point(320, 199);
			this->p4Pass->Name = L"p4Pass";
			this->p4Pass->Size = System::Drawing::Size(75, 98);
			this->p4Pass->TabIndex = 122;
			this->p4Pass->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->p4Pass->UseVisualStyleBackColor = false;
			this->p4Pass->Visible = false;
			// 
			// p1Pass
			// 
			this->p1Pass->BackColor = System::Drawing::Color::White;
			this->p1Pass->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->p1Pass->Location = System::Drawing::Point(248, 274);
			this->p1Pass->Name = L"p1Pass";
			this->p1Pass->Size = System::Drawing::Size(75, 98);
			this->p1Pass->TabIndex = 123;
			this->p1Pass->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->p1Pass->UseVisualStyleBackColor = false;
			this->p1Pass->Visible = false;
			// 
			// ok
			// 
			this->ok->Enabled = false;
			this->ok->Location = System::Drawing::Point(263, 236);
			this->ok->Name = L"ok";
			this->ok->Size = System::Drawing::Size(46, 23);
			this->ok->TabIndex = 124;
			this->ok->Text = L"OK";
			this->ok->UseVisualStyleBackColor = true;
			this->ok->Visible = false;
			this->ok->Click += gcnew System::EventHandler(this, &Form1::ok_Click);
			// 
			// play3j
			// 
			this->play3j->BackColor = System::Drawing::Color::White;
			this->play3j->Location = System::Drawing::Point(386, 128);
			this->play3j->Name = L"play3j";
			this->play3j->Size = System::Drawing::Size(75, 98);
			this->play3j->TabIndex = 59;
			this->play3j->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3j->UseVisualStyleBackColor = false;
			this->play3j->Visible = false;
			// 
			// play3g
			// 
			this->play3g->BackColor = System::Drawing::Color::White;
			this->play3g->Location = System::Drawing::Point(326, 128);
			this->play3g->Name = L"play3g";
			this->play3g->Size = System::Drawing::Size(75, 98);
			this->play3g->TabIndex = 56;
			this->play3g->TextAlign = System::Drawing::ContentAlignment::TopLeft;
			this->play3g->UseVisualStyleBackColor = false;
			this->play3g->Visible = false;
			// 
			// msgBox
			// 
			this->msgBox->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->msgBox->ForeColor = System::Drawing::Color::White;
			this->msgBox->Location = System::Drawing::Point(467, 431);
			this->msgBox->Name = L"msgBox";
			this->msgBox->Size = System::Drawing::Size(112, 66);
			this->msgBox->TabIndex = 125;
			// 
			// p2noplay
			// 
			this->p2noplay->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"p2noplay.Image")));
			this->p2noplay->Location = System::Drawing::Point(141, 210);
			this->p2noplay->Name = L"p2noplay";
			this->p2noplay->Size = System::Drawing::Size(59, 36);
			this->p2noplay->TabIndex = 126;
			this->p2noplay->Visible = false;
			// 
			// p3noplay
			// 
			this->p3noplay->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"p3noplay.Image")));
			this->p3noplay->Location = System::Drawing::Point(241, 109);
			this->p3noplay->Name = L"p3noplay";
			this->p3noplay->Size = System::Drawing::Size(59, 36);
			this->p3noplay->TabIndex = 127;
			this->p3noplay->Visible = false;
			// 
			// p4noplay
			// 
			this->p4noplay->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"p4noplay.Image")));
			this->p4noplay->Location = System::Drawing::Point(309, 229);
			this->p4noplay->Name = L"p4noplay";
			this->p4noplay->Size = System::Drawing::Size(59, 36);
			this->p4noplay->TabIndex = 128;
			this->p4noplay->Visible = false;
			// 
			// p1noplay
			// 
			this->p1noplay->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"p1noplay.Image")));
			this->p1noplay->Location = System::Drawing::Point(222, 293);
			this->p1noplay->Name = L"p1noplay";
			this->p1noplay->Size = System::Drawing::Size(59, 36);
			this->p1noplay->TabIndex = 129;
			this->p1noplay->Visible = false;
			// 
			// button14
			// 
			this->button14->Location = System::Drawing::Point(48, 465);
			this->button14->Name = L"button14";
			this->button14->Size = System::Drawing::Size(75, 23);
			this->button14->TabIndex = 130;
			this->button14->Text = L"DEAL";
			this->button14->UseVisualStyleBackColor = true;
			this->button14->Click += gcnew System::EventHandler(this, &Form1::button14_Click_1);
			// 
			// button18
			// 
			this->button18->Location = System::Drawing::Point(492, 465);
			this->button18->Name = L"button18";
			this->button18->Size = System::Drawing::Size(75, 23);
			this->button18->TabIndex = 131;
			this->button18->Text = L"Suggest Play";
			this->button18->UseVisualStyleBackColor = true;
			this->button18->Click += gcnew System::EventHandler(this, &Form1::button18_Click);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Green;
			this->ClientSize = System::Drawing::Size(585, 500);
			this->Controls->Add(this->button18);
			this->Controls->Add(this->button14);
			this->Controls->Add(this->p1noplay);
			this->Controls->Add(this->p4noplay);
			this->Controls->Add(this->p3noplay);
			this->Controls->Add(this->p2noplay);
			this->Controls->Add(this->msgBox);
			this->Controls->Add(this->ok);
			this->Controls->Add(this->p1Pass);
			this->Controls->Add(this->p4Pass);
			this->Controls->Add(this->p3Pass);
			this->Controls->Add(this->p2Pass);
			this->Controls->Add(this->p1win);
			this->Controls->Add(this->p3win);
			this->Controls->Add(this->p4win);
			this->Controls->Add(this->p2win);
			this->Controls->Add(this->button17);
			this->Controls->Add(this->button16);
			this->Controls->Add(this->c3m);
			this->Controls->Add(this->c3l);
			this->Controls->Add(this->c3k);
			this->Controls->Add(this->c3j);
			this->Controls->Add(this->c3i);
			this->Controls->Add(this->c3h);
			this->Controls->Add(this->c3g);
			this->Controls->Add(this->c3f);
			this->Controls->Add(this->c3e);
			this->Controls->Add(this->c3d);
			this->Controls->Add(this->c3c);
			this->Controls->Add(this->c3b);
			this->Controls->Add(this->c3a);
			this->Controls->Add(this->FirstGrader);
			this->Controls->Add(this->c1l);
			this->Controls->Add(this->c1k);
			this->Controls->Add(this->c1j);
			this->Controls->Add(this->c1i);
			this->Controls->Add(this->c1h);
			this->Controls->Add(this->c1g);
			this->Controls->Add(this->c2m);
			this->Controls->Add(this->c2l);
			this->Controls->Add(this->c2k);
			this->Controls->Add(this->c2j);
			this->Controls->Add(this->c2i);
			this->Controls->Add(this->c2h);
			this->Controls->Add(this->c2g);
			this->Controls->Add(this->c2f);
			this->Controls->Add(this->c2e);
			this->Controls->Add(this->c2d);
			this->Controls->Add(this->c2c);
			this->Controls->Add(this->c2b);
			this->Controls->Add(this->c2a);
			this->Controls->Add(this->c1f);
			this->Controls->Add(this->c1e);
			this->Controls->Add(this->c1d);
			this->Controls->Add(this->c1c);
			this->Controls->Add(this->c1b);
			this->Controls->Add(this->c1a);
			this->Controls->Add(this->play1m);
			this->Controls->Add(this->play1l);
			this->Controls->Add(this->play1k);
			this->Controls->Add(this->play1j);
			this->Controls->Add(this->play1i);
			this->Controls->Add(this->play1h);
			this->Controls->Add(this->play1g);
			this->Controls->Add(this->play1f);
			this->Controls->Add(this->play1e);
			this->Controls->Add(this->play1d);
			this->Controls->Add(this->play1c);
			this->Controls->Add(this->play1b);
			this->Controls->Add(this->play1a);
			this->Controls->Add(this->play4m);
			this->Controls->Add(this->play4l);
			this->Controls->Add(this->play4k);
			this->Controls->Add(this->play4j);
			this->Controls->Add(this->play4i);
			this->Controls->Add(this->play4h);
			this->Controls->Add(this->play4g);
			this->Controls->Add(this->play4f);
			this->Controls->Add(this->play4e);
			this->Controls->Add(this->play4d);
			this->Controls->Add(this->play4c);
			this->Controls->Add(this->play4b);
			this->Controls->Add(this->play4a);
			this->Controls->Add(this->play2m);
			this->Controls->Add(this->play2l);
			this->Controls->Add(this->play2k);
			this->Controls->Add(this->play2j);
			this->Controls->Add(this->play2i);
			this->Controls->Add(this->play2h);
			this->Controls->Add(this->play2g);
			this->Controls->Add(this->play2f);
			this->Controls->Add(this->play2e);
			this->Controls->Add(this->play2d);
			this->Controls->Add(this->play2c);
			this->Controls->Add(this->play2b);
			this->Controls->Add(this->play2a);
			this->Controls->Add(this->button15);
			this->Controls->Add(this->button12);
			this->Controls->Add(this->button11);
			this->Controls->Add(this->button10);
			this->Controls->Add(this->button9);
			this->Controls->Add(this->button8);
			this->Controls->Add(this->button7);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->play3m);
			this->Controls->Add(this->play3l);
			this->Controls->Add(this->play3k);
			this->Controls->Add(this->play3j);
			this->Controls->Add(this->play3i);
			this->Controls->Add(this->play3h);
			this->Controls->Add(this->play3g);
			this->Controls->Add(this->play3f);
			this->Controls->Add(this->play3e);
			this->Controls->Add(this->play3d);
			this->Controls->Add(this->play3c);
			this->Controls->Add(this->play3b);
			this->Controls->Add(this->play3a);
			this->Controls->Add(this->menuStrip1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->MaximumSize = System::Drawing::Size(601, 539);
			this->MinimumSize = System::Drawing::Size(601, 539);
			this->Name = L"Form1";
			this->Text = L"Winner";
			this->KeyDown += gcnew System::Windows::Forms::KeyEventHandler(this, &Form1::Form1_KeyDown);
			this->KeyUp += gcnew System::Windows::Forms::KeyEventHandler(this, &Form1::Form1_KeyUp);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void button14_Click(System::Object^  sender, 
System::EventArgs^  e) {
          launchMain();
		 }
private: System::Void button15_Click(System::Object^  sender, System::EventArgs^  e) {
		if(clock() - lastClick > 200)
		 {
			 lastClick = clock();
			  if(endGameUserSelect && passCardSelected)
				 {
					 msgBox->Visible = false;
					 p1Pass->Visible = false;
					 p2Pass->Visible = false;
					 p3Pass->Visible = false;
					 p4Pass->Visible = false;
					 ok->Visible = false;
					 ok->Enabled = false;
					 String^ cardText;
					 cardText = String::Format("cards\\b1fv.gif");
					 p1Pass->Image = System::Drawing::Image::FromFile(cardText);
					 p2Pass->Image = System::Drawing::Image::FromFile(cardText);
					 p3Pass->Image = System::Drawing::Image::FromFile(cardText);
					 p4Pass->Image = System::Drawing::Image::FromFile(cardText);
					 //button15->Enabled = true;
					 finishSwap();
					 endGameUserSelect = false;
					 passCardSelected = false;
				 }		 
				 else{
					 playHand();
				 }		
		 }
		}
private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(0);
		 }
		 else{
			button1->Location = (WinnerCardGame::Form1::button1->Location.Y == 400)?
				System::Drawing::Point(button1->Location.X, button1->Location.Y-31):
			       System::Drawing::Point(button1->Location.X, button1->Location.Y+31);
			 selectedCards(1);
		 }
	}
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(1);
		 }
		 else{
			button2->Location = (WinnerCardGame::Form1::button2->Location.Y == 400)?
				System::Drawing::Point(button2->Location.X, button2->Location.Y-31):
			       System::Drawing::Point(button2->Location.X,button2->Location.Y+31);
			 selectedCards(2);
		 }
	}
private: System::Void button3_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(2);
		 }
		 else{
			button3->Location = (WinnerCardGame::Form1::button3->Location.Y == 400)?
				System::Drawing::Point(button3->Location.X, button3->Location.Y-31):
			       System::Drawing::Point(button3->Location.X,button3->Location.Y+31);
			 selectedCards(3);
		 }
	}
private: System::Void button4_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(3);
		 }
		 else{
			button4->Location = (WinnerCardGame::Form1::button4->Location.Y == 400)?
				System::Drawing::Point(button4->Location.X, button4->Location.Y-31):
			       System::Drawing::Point(button4->Location.X, button4->Location.Y+31);
			 selectedCards(4);
		 }
	}
private: System::Void button5_Click(System::Object^  sender, System::EventArgs^  e) {
         if(endGameUserSelect)
		 {
           userMustSelect(4);
		 }
		 else{
			button5->Location = (WinnerCardGame::Form1::button5->Location.Y == 400)?
				System::Drawing::Point(button5->Location.X, button5->Location.Y-31):
			       System::Drawing::Point(button5->Location.X,button5->Location.Y+31);
			 selectedCards(5);
		 }
	}
private: System::Void button6_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(5);
		 }
		 else{
			button6->Location = (WinnerCardGame::Form1::button6->Location.Y == 400)?
				System::Drawing::Point(button6->Location.X, button6->Location.Y-31):
			       System::Drawing::Point(button6->Location.X,button6->Location.Y+31);
			 selectedCards(6);
		 }
	}
private: System::Void button7_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(6);
		 }
		 else{
			button7->Location = (WinnerCardGame::Form1::button7->Location.Y == 400)?
				System::Drawing::Point(button7->Location.X, button7->Location.Y-31):
			       System::Drawing::Point(button7->Location.X,button7->Location.Y+31);
			 selectedCards(7);
		 }
	}
private: System::Void button8_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(7);
		 }
		 else{
			button8->Location = (WinnerCardGame::Form1::button8->Location.Y == 400)?
				System::Drawing::Point(button8->Location.X, button8->Location.Y-31):
			       System::Drawing::Point(button8->Location.X,button8->Location.Y+31);
			 selectedCards(8);
		 }
	}
private: System::Void button9_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(8);
		 }
		 else{
			 button9->Location = (WinnerCardGame::Form1::button9->Location.Y == 400)?
				System::Drawing::Point(button9->Location.X, button9->Location.Y-31):
			       System::Drawing::Point(button9->Location.X,button9->Location.Y+31);
			 selectedCards(9);
		 }
	}
private: System::Void button10_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(9);
		 }
		 else{
			button10->Location = (WinnerCardGame::Form1::button10->Location.Y == 400)?
				System::Drawing::Point(button10->Location.X, button10->Location.Y-31):
			       System::Drawing::Point(button10->Location.X,button10->Location.Y+31);
			 selectedCards(10);
		 }
	}
private: System::Void button11_Click(System::Object^  sender, System::EventArgs^  e) {
		 if(endGameUserSelect)
		 {
           userMustSelect(10);
		 }
		 else{
			button11->Location = (WinnerCardGame::Form1::button11->Location.Y == 400)?
				System::Drawing::Point(button11->Location.X, button11->Location.Y-31):
			       System::Drawing::Point(button11->Location.X,button11->Location.Y+31);
			 selectedCards(11);
		 }
	}

private: System::Void button12_Click(System::Object^  sender, System::EventArgs^  e) {
		if(endGameUserSelect)
		 {
           userMustSelect(11);
		 }
		 else{
			button12->Location = (WinnerCardGame::Form1::button12->Location.Y == 400)?
				System::Drawing::Point(button12->Location.X, button12->Location.Y-31):
			       System::Drawing::Point(button12->Location.X, button12->Location.Y+31);
			 selectedCards(12);
		 }
	}

private: System::Void dealNewToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 launchMain();
		 }
private: System::Void passToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
	    if(endGameUserSelect && passCardSelected)
		 {
 			 msgBox->Visible = false;
           	 p1Pass->Visible = false;
			 p2Pass->Visible = false;
			 p3Pass->Visible = false;
			 p4Pass->Visible = false;
			 ok->Visible = false;
			 ok->Enabled = false;
			 String^ cardText;
		     cardText = String::Format("cards\\b1fv.gif");
             p1Pass->Image = System::Drawing::Image::FromFile(cardText);
			 p2Pass->Image = System::Drawing::Image::FromFile(cardText);
			 p3Pass->Image = System::Drawing::Image::FromFile(cardText);
			 p4Pass->Image = System::Drawing::Image::FromFile(cardText);
			 //button15->Enabled = true;
			 finishSwap();
			 endGameUserSelect = false;
			 passCardSelected = false;
		 }
		 else{
  		  playHand();
		 }
	 }
private: System::Void clearSelectedToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
		 selectedCards(99);
		 resetCards();
		 }
private: System::Void rulesToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 popUp(2);
//			 WinExec(iexplorer.exe);
//			 MessageBox(m_strMessage);
//
			 //webBrowser1->Visible = true;

		 }
private: System::Void button16_Click(System::Object^  sender, System::EventArgs^  e) {
		setCards(2);
    	setCards(3);
    	setCards(4);
		/*c1a->Location = System::Drawing::Point(c1a->Location.X, c1a->Location.Y-3);
c1b->Location = System::Drawing::Point(c1b->Location.X, c1b->Location.Y-3);
				 c1c->Location = System::Drawing::Point(c1c->Location.X, button13->Location.Y-4);
				 c1d->Location = System::Drawing::Point(c1d->Location.X, button13->Location.Y-5);*/
		 }
private: System::Void button17_Click(System::Object^  sender, System::EventArgs^  e) {//this is the clear buttion
			 if(endGameUserSelect){
				 passCardSelected = false;
				 ok->Enabled = false;
				 button15->Enabled = false;
				 String^ cardText;
		         cardText = String::Format("cards\\b1fv.gif");
                 p1Pass->Image = System::Drawing::Image::FromFile(cardText);
			 }
			 else{
				 selectedCards(99);
				 resetCards();
			 }

		 }
private: System::Void ok_Click(System::Object^  sender, System::EventArgs^  e) {
			 if(endGameUserSelect && passCardSelected)
			 {
				 p1Pass->Visible = false;
				 p2Pass->Visible = false;
				 p3Pass->Visible = false;
				 p4Pass->Visible = false;
				 ok->Visible = false;
				 ok->Enabled = false;
				 button15->Enabled = true;
				 String^ cardText;
				 cardText = String::Format("cards\\b1fv.gif");
				 p1Pass->Image = System::Drawing::Image::FromFile(cardText);
				 p2Pass->Image = System::Drawing::Image::FromFile(cardText);
				 p3Pass->Image = System::Drawing::Image::FromFile(cardText);
				 p4Pass->Image = System::Drawing::Image::FromFile(cardText);
				 //button15->Enabled = true;
				 finishSwap();
				 endGameUserSelect = false;
				 passCardSelected = false;
				 msgBox->Visible = false;
			 }
		 }
private: System::Void quitToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 Application::Exit();
		 }
private: System::Void mediumToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 mediumToolStripMenuItem->Checked = true;
			 easyToolStripMenuItem->Checked = false;
			 difficultToolStripMenuItem->Checked = false;
			 extremeToolStripMenuItem->Checked = false;
			 passDifficulty(2);
		 }
private: System::Void difficultToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 mediumToolStripMenuItem->Checked = false;
			 easyToolStripMenuItem->Checked = false;
			 difficultToolStripMenuItem->Checked = true;
			 extremeToolStripMenuItem->Checked = false;
			 passDifficulty(3);
		 }
private: System::Void easyToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 mediumToolStripMenuItem->Checked = false;
			 easyToolStripMenuItem->Checked = true;
			 difficultToolStripMenuItem->Checked = false;
			 extremeToolStripMenuItem->Checked = false;
			 passDifficulty(1);
		 }
private: System::Void aboutToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 popUp(1);
		 }
private: System::Void statisticsToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 popUp(3);
		 }
private: System::Void button14_Click_1(System::Object^  sender, System::EventArgs^  e) {
			 
			 if(clock() - lastClick > 100){
				 launchMain();
				 lastClick = clock();
			 }
		 }

private: System::Void extremeToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 mediumToolStripMenuItem->Checked = false;
			 easyToolStripMenuItem->Checked = false;
			 difficultToolStripMenuItem->Checked = false;
			 extremeToolStripMenuItem->Checked = true;
			 passDifficulty(4);
		}
private: System::Void fastToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 fastToolStripMenuItem->Checked = true;
			 moderateToolStripMenuItem->Checked = false;
			 slowToolStripMenuItem->Checked = false;
			 SLEEP_SPEED = 100;
             passDifficulty(99);
		 }
private: System::Void moderateToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 fastToolStripMenuItem->Checked = false;
			 moderateToolStripMenuItem->Checked = true;
			 slowToolStripMenuItem->Checked = false;
			 SLEEP_SPEED =475;
             passDifficulty(99);
		 }
private: System::Void slowToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 fastToolStripMenuItem->Checked = false;
			 moderateToolStripMenuItem->Checked = false;
			 slowToolStripMenuItem->Checked = true;
			 SLEEP_SPEED = 750;
             passDifficulty(99);
		 }
	private: System::Void button18_Click(System::Object^  sender, System::EventArgs^  e) {
				 
				suggestPlaySelected = !suggestPlaySelected;
				//suggestTimer.start;
				 //button15->
	}



private: System::Void Form1_KeyDown(System::Object^ sender, System::Windows::Forms::KeyEventArgs^ e) {


	if (e->KeyCode == Keys::A)
	{
		FirstGrader->Image = Image::FromFile("Geese\\1st grader running.png");
		FirstGrader->Location = Point(
			FirstGrader->Location.X - 10,
			FirstGrader->Location.Y
		);
	}

	if (e->KeyCode == Keys::D)
	{
		FirstGrader->Image = Image::FromFile("Geese\\1st grader running.png");
		FirstGrader->Location = Point(
			FirstGrader->Location.X + 10,
			FirstGrader->Location.Y
		);
	}
	if (e->KeyCode == Keys::W)
	{
		FirstGrader->Image = Image::FromFile("Geese\\1st grader running.png");
		FirstGrader->Location = Point(
			FirstGrader->Location.X,
			FirstGrader->Location.Y - 10
		);


	}
	if (e->KeyCode == Keys::S)
	{
		FirstGrader->Image = Image::FromFile("Geese\\1st grader running.png");
		FirstGrader->Location = Point(
			FirstGrader->Location.X,
			FirstGrader->Location.Y + 10
		);
	}
}
private: System::Void Form1_KeyUp(System::Object^ sender, System::Windows::Forms::KeyEventArgs^ e) {
	FirstGrader->Image = Image::FromFile("Geese\\1st grader.png");
}
private: System::Void z(System::Object^ sender, System::EventArgs^ e) {
}
};
}



